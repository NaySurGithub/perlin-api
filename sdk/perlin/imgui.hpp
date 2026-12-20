#pragma once
#include <imgui.h>
#include "perlin/gfx.hpp"
#include <type_traits>

// Opt-in backend for Dear ImGui 1.89+ with the legacy font atlas API enabled.
// The caller owns the ImGui context and forwards input events while the overlay is open.
namespace perlin::imgui {
    class Backend {
        gfx::Texture atlas;
        std::vector<gfx::Vertex> vertices;
        std::vector<ImDrawIdx> indices;
        std::vector<gfx::Command> commands;

        template <class T> static T texture_id(uint32_t id) {
            if constexpr (std::is_pointer_v<T>)
                return reinterpret_cast<T>(static_cast<uintptr_t>(id));
            else
                return static_cast<T>(id);
        }

        template <class T> static uintptr_t texture_value(T id) {
            if constexpr (std::is_pointer_v<T>)
                return reinterpret_cast<uintptr_t>(id);
            else
                return static_cast<uintptr_t>(id);
        }

    public:
        static ImTextureID texture(uint32_t id) {
            return texture_id<ImTextureID>(id);
        }

        Result<void> upload_fonts() {
            auto& io = ImGui::GetIO();
            unsigned char* pixels = nullptr;
            int w = 0, h = 0;
            io.Fonts->GetTexDataAsRGBA32(&pixels, &w, &h);
            if (!pixels || w <= 0 || h <= 0 || w > 4096 || h > 4096)
                return unexpected(Error{Status::BadArguments});
            auto font = gfx::Texture::create(w, h, {pixels, static_cast<size_t>(w) * h * 4});
            if (!font)
                return unexpected(font.error());
            atlas = std::move(*font);
            io.Fonts->SetTexID(texture(atlas.id()));
            io.BackendFlags |= ImGuiBackendFlags_RendererHasVtxOffset;
            return {};
        }

        Result<void> begin(float dt) {
            if (!atlas) {
                auto result = upload_fonts();
                if (!result)
                    return result;
            }
            auto display = gfx::display();
            if (!display)
                return unexpected(display.error());
            auto& io = ImGui::GetIO();
            io.DisplaySize = {float(display->width), float(display->height)};
            io.DisplayFramebufferScale = {1, 1};
            io.DeltaTime = dt > 0 ? dt : 1.0f / 60;
            if (display->mouseFree)
                io.AddMousePosEvent(display->mouseX, display->mouseY);
            ImGui::NewFrame();
            return {};
        }

        static void input(const abi::EventMouseMove& e) {
            ImGui::GetIO().AddMousePosEvent(e.x, e.y);
        }
        static void input(const abi::EventMouseButton& e) {
            auto& io = ImGui::GetIO();
            io.AddMousePosEvent(e.x, e.y);
            if (e.button >= 0 && e.button < ImGuiMouseButton_COUNT)
                io.AddMouseButtonEvent(e.button, e.down);
        }
        static void input(const abi::EventMouseWheel& e) {
            ImGui::GetIO().AddMouseWheelEvent(e.dx, e.dy);
        }
        static void input(const abi::EventText& e) {
            ImGui::GetIO().AddInputCharactersUTF8(e.text.c_str());
        }
        static void input(const abi::EventKeyRaw& e) {
            auto& io = ImGui::GetIO();
            io.AddKeyEvent(ImGuiMod_Ctrl, e.ctrl);
            io.AddKeyEvent(ImGuiMod_Shift, e.shift);
            io.AddKeyEvent(ImGuiMod_Alt, e.alt);
            ImGuiKey key = ImGuiKey_None;
            if (e.key >= 'A' && e.key <= 'Z')
                key = ImGuiKey(ImGuiKey_A + (e.key - 'A'));
            else if (e.key >= '0' && e.key <= '9')
                key = ImGuiKey(ImGuiKey_0 + (e.key - '0'));
            else {
                switch (e.key) {
                case 8:
                    key = ImGuiKey_Backspace;
                    break;
                case 9:
                    key = ImGuiKey_Tab;
                    break;
                case 13:
                    key = ImGuiKey_Enter;
                    break;
                case 27:
                    key = ImGuiKey_Escape;
                    break;
                case 32:
                    key = ImGuiKey_Space;
                    break;
                case 33:
                    key = ImGuiKey_PageUp;
                    break;
                case 34:
                    key = ImGuiKey_PageDown;
                    break;
                case 35:
                    key = ImGuiKey_End;
                    break;
                case 36:
                    key = ImGuiKey_Home;
                    break;
                case 37:
                    key = ImGuiKey_LeftArrow;
                    break;
                case 38:
                    key = ImGuiKey_UpArrow;
                    break;
                case 39:
                    key = ImGuiKey_RightArrow;
                    break;
                case 40:
                    key = ImGuiKey_DownArrow;
                    break;
                case 45:
                    key = ImGuiKey_Insert;
                    break;
                case 46:
                    key = ImGuiKey_Delete;
                    break;
                }
            }
            if (key != ImGuiKey_None)
                io.AddKeyEvent(key, e.down);
        }

        Result<void> submit(std::string_view layer, int z, const ImDrawData& data) {
            if (!data.Valid)
                return unexpected(Error{Status::BadArguments});
            if (data.TotalIdxCount <= 0)
                return gfx::clear(layer);
            if (data.TotalVtxCount < 0 || static_cast<size_t>(data.TotalVtxCount) > abi::kGfxMaxVertices ||
                size_t(data.TotalIdxCount) > abi::kGfxMaxBytes / sizeof(ImDrawIdx))
                return unexpected(Error{Status::BadArguments});
            vertices.clear();
            indices.clear();
            commands.clear();
            vertices.reserve(data.TotalVtxCount);
            indices.reserve(data.TotalIdxCount);
            auto x = [&](float p) {
                return (p - data.DisplayPos.x) * data.FramebufferScale.x;
            };
            auto y = [&](float p) {
                return (p - data.DisplayPos.y) * data.FramebufferScale.y;
            };
            for (int i = 0; i < data.CmdListsCount; ++i) {
                const auto& list = *data.CmdLists[i];
                auto base = static_cast<uint32_t>(vertices.size());
                auto first = static_cast<uint32_t>(indices.size());
                for (const auto& v : list.VtxBuffer)
                    vertices.push_back({x(v.pos.x), y(v.pos.y), v.uv.x, v.uv.y, v.col});
                if (list.IdxBuffer.Size)
                    indices.insert(indices.end(), list.IdxBuffer.begin(), list.IdxBuffer.end());
                for (const auto& c : list.CmdBuffer) {
                    if (c.UserCallback || !c.ElemCount)
                        continue;
                    auto id = texture_value(c.GetTexID());
                    if (id > UINT32_MAX)
                        return unexpected(Error{Status::BadArguments});
                    commands.push_back({{x(c.ClipRect.x), y(c.ClipRect.y), x(c.ClipRect.z), y(c.ClipRect.w)},
                                        static_cast<uint32_t>(id),
                                        first + c.IdxOffset,
                                        c.ElemCount,
                                        base + c.VtxOffset});
                }
            }
            if (commands.empty())
                return gfx::clear(layer);
            return gfx::submit<ImDrawIdx>(layer, z, vertices, indices, commands);
        }

        Result<void> end(std::string_view layer = "imgui", int z = abi::kGfxScreenZ) {
            ImGui::Render();
            return submit(layer, z, *ImGui::GetDrawData());
        }
    };
}
