#pragma once
#include <algorithm>
#include "perlin/abi.hpp"

#include <array>
#include <cstdint>
#include <expected>
#include <functional>
#include <span>
#include <type_traits>
#include <unordered_map>
#include <utility>
#include <vector>

namespace perlin::abi::host {
    template <class T> using Result = std::expected<T, Status>;

    namespace detail {
        // Classify the return type outside the dependent handler lambda. MSVC
        // can miscompile the old nested requires expression and select the
        // plain-value encoder for std::expected<T, Status>.
        template <class T> struct IsExpected : std::false_type {};
        template <class T, class E>
        struct IsExpected<std::expected<T, E>> : std::true_type {};

        // Retain support for existing expected-like custom return types.
        template <class T, class = void> struct HasResultAccessors : std::false_type {};
        template <class T>
        struct HasResultAccessors<T, std::void_t<decltype(std::declval<T&>().has_value()),
                                                decltype(std::declval<T&>().error())>> : std::true_type {};

        template <class Res, class Fn, class... Args>
        Status InvokeAndWrite(Writer& out, const Fn& fn, Args&&... args) {
            using Ret = std::remove_cvref_t<std::invoke_result_t<const Fn&, Args&&...>>;
            if constexpr (std::is_void_v<Ret>) {
                std::invoke(fn, std::forward<Args>(args)...);
                return Status::Ok;
            } else if constexpr (std::is_same_v<Ret, Status>) {
                return std::invoke(fn, std::forward<Args>(args)...);
            } else if constexpr (IsExpected<Ret>::value || HasResultAccessors<Ret>::value) {
                decltype(auto) result = std::invoke(fn, std::forward<Args>(args)...);
                if (!result)
                    return result.error();
                if constexpr (!std::is_same_v<Res, Nothing>)
                    out.write(*result);
                return Status::Ok;
            } else {
                if constexpr (std::is_same_v<Res, Nothing>)
                    (void)std::invoke(fn, std::forward<Args>(args)...);
                else
                    out.write(std::invoke(fn, std::forward<Args>(args)...));
                return Status::Ok;
            }
        }
    }

    template <Op O, class Ctx, class Fn> auto Typed(Fn&& fn) {
        using Req = typename OpSpec<O>::Request;
        using Res = typename OpSpec<O>::Response;
        static_assert(!std::is_same_v<Req, abi::Raw> && !std::is_same_v<Res, abi::Raw>,
                      "a raw op takes a hand-written handler");
        return [fn = std::forward<Fn>(fn)](Ctx& ctx, Reader& in, Writer& out) -> Status {
            if constexpr (std::is_same_v<Req, Nothing>) {
                return detail::InvokeAndWrite<Res>(out, fn, ctx);
            } else {
                const Req request = in.read<Req>();
                if (!in.Ok())
                    return Status::BadArguments;
                return detail::InvokeAndWrite<Res>(out, fn, ctx, request);
            }
        };
    }

    template <class Ctx> class OpTable {
    public:
        using RawHandler = std::function<Status(Ctx&, Reader&, Writer&)>;

        void Raw(Op op, RawHandler handler, uint32_t permission) {
            handlers[static_cast<uint32_t>(op)] = {std::move(handler), permission};
        }
        void Raw(Op op, RawHandler handler) { Raw(op, std::move(handler), PermissionOf(op)); }

        template <Op O, class Fn> void Handle(Fn&& fn) {
            Raw(O, Typed<O, Ctx>(std::forward<Fn>(fn)), OpSpec<O>::kPermission);
        }

        bool Has(uint32_t op) const { return handlers.contains(op); }

        std::vector<uint32_t> Ids() const {
            std::vector<uint32_t> ids;
            ids.reserve(handlers.size());
            for (const auto& entry : handlers)
                ids.push_back(entry.first);
            std::sort(ids.begin(), ids.end());
            return ids;
        }

        Status Call(Ctx& ctx, uint32_t op, std::span<const uint8_t> in, Writer& out, uint32_t granted) const {
            const auto it = handlers.find(op);
            if (it == handlers.end())
                return Status::UnknownOp;
            if ((it->second.permission & granted) != it->second.permission)
                return Status::Denied;
            Reader reader(in.data(), in.size());
            return it->second.handler(ctx, reader, out);
        }

    private:
        struct Entry {
            RawHandler handler;
            uint32_t permission = 0;
        };
        std::unordered_map<uint32_t, Entry> handlers;
    };

    template <Event E> Writer Encode(const payload_t<E>& payload) {
        Writer w;
        if constexpr (!std::is_same_v<payload_t<E>, EventNothing>)
            w.write(payload);
        return w;
    }

    template <class T> bool DecodesExactly(std::span<const uint8_t> bytes) {
        if constexpr (std::is_same_v<T, Nothing>) {
            return bytes.empty();
        } else {
            Reader r(bytes.data(), bytes.size());
            T value{};
            r.read_into(value);
            return r.Ok() && r.Remaining() == 0;
        }
    }

    namespace detail {
        template <bool Response, size_t I> bool DecodesOpAt(std::span<const uint8_t> bytes) {
            return DecodesExactly<std::conditional_t<Response, typename OpSpec<kAllOps[I]>::Response,
                                                     typename OpSpec<kAllOps[I]>::Request>>(bytes);
        }

        // A table of one decoder per operation, looked up by position. (A fold over every
        // operation nests one level per operation, and clang stops at 256 levels.)
        template <bool Response, size_t... I>
        bool MatchesSchema(Op op, std::span<const uint8_t> bytes, std::index_sequence<I...>) {
            using Decoder = bool (*)(std::span<const uint8_t>);
            static constexpr Decoder kDecoders[] = {&DecodesOpAt<Response, I>...};
            for (size_t i = 0; i < kAllOps.size(); i++)
                if (kAllOps[i] == op)
                    return kDecoders[i](bytes);
            return false;
        }
    }

    // Templates, so that only the files that call them build a decoder for every operation.
    template <bool Response = false> bool RequestMatchesSchema(Op op, std::span<const uint8_t> bytes) {
        return detail::MatchesSchema<Response>(op, bytes, std::make_index_sequence<kAllOps.size()>{});
    }
    template <bool Response = true> bool ResponseMatchesSchema(Op op, std::span<const uint8_t> bytes) {
        return detail::MatchesSchema<Response>(op, bytes, std::make_index_sequence<kAllOps.size()>{});
    }
}
