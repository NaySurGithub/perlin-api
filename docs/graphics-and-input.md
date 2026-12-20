# Graphics and input

Enough is exposed to hook up Dear ImGui or any other immediate-mode library:

* `gfx::Texture::create(w, h, rgba)` / `update` for atlases, `gfx::display()` for the framebuffer size and mouse.
* `gfx::load_image("textures/map/map_icons")` returns the pixels of a resource-pack image (the active pack, then vanilla), to copy into an atlas.
* `gfx::submit(layer, z, vertices, indices, commands)` takes ImGui's own arrays: 20-byte vertices (`ImDrawVert`), 16- or 32-bit indices, and commands with a clip rectangle, a texture id and index/vertex offsets. It is drawn every frame with straight alpha until replaced: layers with `z` below `abi::kGfxScreenZ` (100) draw with the HUD, under the pause screen and other menus, and higher layers draw on top of everything. `gfx::DrawList` is a small builder for hand-made lists, and `gfx::Layer` wraps one and skips the call when the list did not change since the last frame.
* `Event::MouseButton` is delivered for each physical mouse down/up edge during captured, active gameplay, even when the mod does not grab the cursor. Count `down == true` for CPS, not frames or held-button repeats. Touch/controller-generated mouse edges are not included in this non-grabbing event path. Ordinary menus and replay playback are not intercepted. A mod with `control` may cancel the down event before normal gameplay dispatch; releases always clear held state. Grabbing retains its existing exclusive input event path (events are not dispatched twice).
* `input::grab(mouse, keyboard)` (needs `control`) delivers `MouseMove`, `MouseButton`, `MouseWheel`, `KeyRaw` and `TextInput` events and frees the cursor. Pressing Escape three times quickly always releases every grab.
* `gfx::native_handles()` (needs the **`native`** permission) returns the graphics API, adapter, window, display and device handles as plain integers. A WebAssembly module cannot dereference host pointers, so these are for identification and for a future native bridge; rendering goes through `gfx::submit`.

## Optional Dear ImGui backend

Build Dear ImGui 1.89 or later into the plugin with the legacy font atlas API enabled. Include `<perlin/imgui.hpp>` and create an ImGui context. Keep one `perlin::imgui::Backend` per context. The backend uploads its font texture at first use.

```cpp
perlin::imgui::Backend overlay;

void onFrame(const perlin::abi::EventFrame& frame) {
    if (!overlay.begin(frame.dt))
        return;
    ImGui::Begin("Tools");
    ImGui::Text("FPS %.1f", frame.fps);
    ImGui::End();
    (void)overlay.end();
}
```

Forward mouse move, mouse button, mouse wheel, raw key and text events to `overlay.input(event)`. Grab input with the control permission while editing and release it on close. The default layer is `imgui` at z 100. Clear it with `gfx::clear("imgui")` when hiding a retained overlay. Use `Backend::texture(texture.id())` for plugin-owned images. User draw callbacks are skipped. The backend expects standard ImGui RGBA colours and a single viewport.
