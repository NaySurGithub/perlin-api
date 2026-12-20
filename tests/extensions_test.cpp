#include "perlin/host.hpp"
#include <cstdio>
#include <cstdlib>
#include <map>
#include <string>

namespace abi = perlin::abi;
using abi::Op;
using abi::Status;
static unsigned checks = 0;
#define CHECK(...) do { ++checks; if (!(__VA_ARGS__)) { \
    std::fprintf(stderr, "extension check failed on line %d: %s\n", __LINE__, #__VA_ARGS__); \
    std::exit(1); } } while (false)

struct Context { unsigned calls = 0; Status status = Status::Ok; };

// Instantiate the real SDK adapter for every restored typed operation, with
// both successful and failing expected results. No game dependencies needed.
template<Op O, uint32_t Id> void CheckOperation() {
    using Spec = abi::OpSpec<O>;
    using Req = typename Spec::Request;
    using Res = typename Spec::Response;
    static_assert(static_cast<uint32_t>(O) == Id);
    abi::host::OpTable<Context> table;
    table.Handle<O>([](Context& c, const auto&...) {
        ++c.calls;
        if constexpr (std::is_same_v<Res, abi::Nothing>) {
            return c.status == Status::Ok ? std::expected<void,Status>{} : std::expected<void,Status>{std::unexpected(c.status)};
        } else {
            return c.status == Status::Ok ? std::expected<Res,Status>{Res{}} : std::expected<Res,Status>{std::unexpected(c.status)};
        }
    });
    abi::Writer in, out, expected;
    if constexpr (!std::is_same_v<Req, abi::Nothing>) in.write(Req{});
    if constexpr (!std::is_same_v<Res, abi::Nothing>) expected.write(Res{});
    Context ctx;
    CHECK(table.Call(ctx, Id, in.data, out, ~uint32_t{0}) == Status::Ok);
    CHECK(ctx.calls == 1);
    CHECK(out.data == expected.data);
    out.Clear();
    ctx.status = Status::Unavailable;
    CHECK(table.Call(ctx, Id, in.data, out, ~uint32_t{0}) == Status::Unavailable);
    CHECK(ctx.calls == 2 && out.data.empty());
    if constexpr (Spec::kPermission != 0u) {
        CHECK(table.Call(ctx, Id, in.data, out, 0) == Status::Denied);
        CHECK(ctx.calls == 2 && out.data.empty());
    }
    if (!in.data.empty()) {
        auto truncated = std::span<const uint8_t>(in.data).first(in.data.size()-1);
        CHECK(table.Call(ctx, Id, truncated, out, ~uint32_t{0}) == Status::BadArguments);
        CHECK(ctx.calls == 2 && out.data.empty());
    }
}

int main() {
    static_assert(abi::kApiRevision == 10);
    CheckOperation<Op::TimerSet, 0x8600>();
    CheckOperation<Op::TimerList, 0x8601>();
    CheckOperation<Op::TimerAcknowledge, 0x8602>();
    CheckOperation<Op::TimerCancel, 0x8603>();
    CheckOperation<Op::DataJobSubmit, 0x8610>();
    CheckOperation<Op::DataJobList, 0x8611>();
    CheckOperation<Op::DataJobGet, 0x8612>();
    CheckOperation<Op::DataJobCancel, 0x8613>();
    CheckOperation<Op::DataJobRelease, 0x8614>();
    CheckOperation<Op::ClientRegionSnapshot, 0x8620>();
    CheckOperation<Op::ServerRegionSnapshotFull, 0x8621>();
    CheckOperation<Op::ServerActorNavigate, 0x8630>();
    CheckOperation<Op::ServerActorNavigationGet, 0x8631>();
    CheckOperation<Op::ServerActorHeldItemSet, 0x8632>();
    CheckOperation<Op::ServerActorHeldItemGet, 0x8633>();
    CheckOperation<Op::ServerActorEffectsGet, 0x8634>();
    CheckOperation<Op::ServerActorEffectSet, 0x8635>();
    CheckOperation<Op::ServerActorEffectsClear, 0x8636>();
    CheckOperation<Op::GpuBufferWriteBatch, 0x8500>();
    CheckOperation<Op::GpuResourcesGet, 0x8501>();
    CheckOperation<Op::GpuLayersGet, 0x8502>();
    CheckOperation<Op::GpuProfileEnable, 0x8503>();
    CheckOperation<Op::GpuProfileGet, 0x8504>();
    CheckOperation<Op::ReplayJobCancel, 0x8510>();
    CheckOperation<Op::ReplayJobsGet, 0x8511>();
    CheckOperation<Op::CustomScreenGet, 0x8520>();
    CheckOperation<Op::CustomScreenButtonsReplace, 0x8521>();
    CheckOperation<Op::ServerRegionRead, 0x8530>();
    CheckOperation<Op::ServerBlocksApply, 0x8531>();
    CheckOperation<Op::ServerActorTraitsGet, 0x8540>();
    CheckOperation<Op::ServerActorTraitsSet, 0x8541>();
    CheckOperation<Op::ServerRecipeRegister, 0x8550>();
    CheckOperation<Op::ServerRecipeList, 0x8551>();
    CheckOperation<Op::ServerRecipeRemove, 0x8552>();
    CheckOperation<Op::ServerContentOwned, 0x8553>();
    CheckOperation<Op::RemoteApiGet, 0x8560>();
    CheckOperation<Op::ServerClientApiGet, 0x8561>();

    CheckOperation<Op::ClientFullbrightSet, 0x8400>();
    CheckOperation<Op::ClientLightingGet, 0x8401>();
    CheckOperation<Op::ClientBlockLightingReplace, 0x8402>();
    CheckOperation<Op::ClientLightSampleAt, 0x8403>();
    CheckOperation<Op::ClientPointLightsReplace, 0x8404>();
    CheckOperation<Op::ClientPointLightsGet, 0x8405>();
    CheckOperation<Op::ServerActorSpawn, 0x8410>();
    CheckOperation<Op::ServerActorQuery, 0x8411>();
    CheckOperation<Op::ServerActorGet, 0x8412>();
    CheckOperation<Op::ServerActorPoseSet, 0x8413>();
    CheckOperation<Op::ServerActorAppearanceSet, 0x8414>();
    CheckOperation<Op::ServerActorVitalsSet, 0x8415>();
    CheckOperation<Op::ServerProjectileSpawn, 0x8416>();
    CheckOperation<Op::ServerFallingBlockSpawn, 0x8417>();
    CheckOperation<Op::ServerCrystalSpawn, 0x8418>();
    CheckOperation<Op::ServerActorTypes, 0x8419>();
    CheckOperation<Op::ClientPerformanceGet, 0x8300>();
    CheckOperation<Op::MomentsStatus, 0x8301>();
    CheckOperation<Op::MomentsSave, 0x8302>();
    CheckOperation<Op::ServerTickMetricsGet, 0x8303>();
    static_assert(sizeof(abi::ScreenRoute) == 1);
    static_assert(static_cast<uint32_t>(abi::Event::ScreenReplaceFrame) == 80);
    static_assert(abi::EventSpec<abi::Event::ScreenReplaceFrame>::kCancellable);
    static_assert(std::is_same_v<abi::payload_t<abi::Event::ScreenReplaceFrame>, abi::EventScreenReplace>);
    static_assert(std::is_same_v<abi::OpSpec<Op::ScreenReplace>::Request, abi::ScreenReplacement>);
    std::map<abi::ScreenRoute,std::string> routes;
    for (uint8_t route = 0; route < 12; ++route) {
        auto kind = static_cast<abi::ScreenRoute>(route);
        routes.emplace(kind, "plugin");
        abi::Writer w;
        w.write(abi::ScreenReplacement{kind, true});
        CHECK(w.data == std::vector<uint8_t>({route, 1}));
        auto payload = abi::host::Encode<abi::Event::ScreenReplaceFrame>({kind, 640, 480, 1.0f, 2.0f});
        CHECK(payload.Size() == 17 && payload.data.front() == route);
        abi::Reader r(payload.Data(), payload.Size());
        auto event = r.read<abi::EventScreenReplace>();
        CHECK(r.Ok() && !r.Remaining());
        CHECK(event.route == kind && event.guiWidth == 640 && event.guiHeight == 480 && event.mouseX == 1.f && event.mouseY == 2.f);
    }
    CHECK(routes.size() == 12);
    CheckOperation<Op::ServicePublish, 0x8200>();
    CheckOperation<Op::ServiceRemove, 0x8201>();
    CheckOperation<Op::ServiceList, 0x8202>();
    CheckOperation<Op::PluginProfileGet, 0x8203>();
    CheckOperation<Op::PluginProfileReset, 0x8204>();
    CheckOperation<Op::PluginReloadSelf, 0x8205>();
    CheckOperation<Op::PluginProfileEnable, 0x8206>();
    CheckOperation<Op::RuntimeAssetsReplace, 0x8210>();
    CheckOperation<Op::RuntimeAssetsList, 0x8211>();
    CheckOperation<Op::AudioVoiceStart, 0x8220>();
    CheckOperation<Op::AudioVoiceUpdate, 0x8221>();
    CheckOperation<Op::AudioVoiceSeek, 0x8222>();
    CheckOperation<Op::AudioVoiceStop, 0x8223>();
    CheckOperation<Op::AudioVoiceList, 0x8224>();
    CheckOperation<Op::AudioMixerGet, 0x8225>();
    CheckOperation<Op::AudioMixerSet, 0x8226>();
    CheckOperation<Op::ScreenReplace, 0x8230>();
    CheckOperation<Op::ScreenReplaceList, 0x8231>();
    CheckOperation<Op::ScreenCloseCustom, 0x8232>();
    CheckOperation<Op::VirtualSectionSet, 0x8240>();
    CheckOperation<Op::VirtualChunkRemove, 0x8241>();
    CheckOperation<Op::LocalActorMove, 0x8250>();
    CheckOperation<Op::LocalActorVariableSet, 0x8251>();
    CheckOperation<Op::LocalActorVariableRemove, 0x8252>();
    CheckOperation<Op::PostEffectGet, 0x8260>();
    CheckOperation<Op::PostEffectAvailable, 0x8261>();
    std::printf("restored extension ABI: %u checks passed\n", checks);
}
