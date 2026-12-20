# Presentation and movement in revision 10

## Terrain

`blocks::xray_opacity(0.25f)` keeps the standard ore list opaque and fully lit. Other terrain uses one quarter of its original vertex opacity. Pass a span of block patterns as the second argument to select different blocks. Clear it with `blocks::clear_materials()`. Clear any older `blocks::xray()` remap first since remapping happens before material selection.

```cpp
(void)perlin::api::terrain_materials_set({
    {"*_ore", 1.0f, true},
    {"stone", 0.2f, false},
    {"deepslate", 0.3f, false},
});
```

Changes replace all rules owned by the caller. The host resolves plugins by name, then takes the first matching rule. Empty lists clear the override. Each changed rule set triggers a remesh, so apply slider changes on release. This affects chunk geometry. Special renderers such as chests, and shader packs that replace vertex alpha, may differ. Fullbright is a surface light override and does not emit light into nearby cells.

## World depth

In a GPU layer with stage `UnderHud`, call `commands.world_depth(slot)` to bind a read-only 2D world depth texture. Use a point sampler and normalized UVs, or query the actual texture dimensions for integer loads. Internal rendering resolution can differ from screen size. Sample the raw device depth before the hand and menus clear it. It cannot be attached as a render target or bound as writable storage. Replacement world shader packs may own their own depth attachment. Missing or invalid bindings produce GPU layer errors. A plugin needs the GPU permission.

## Widgets

With the control permission, use the theme and node ID reported by `PERLIN_UI_DUMP` to hide or move a node or change a label. The host applies patches to document and overlay scenes before creating hit targets. Anonymous nodes and other renderers are outside this interface. The wildcard theme is `*`.

```cpp
(void)perlin::api::widget_patches_set({
    {.theme = "options", .id = "done", .dy = -4},
});
```

Pass an empty list to restore the original scenes. Offsets add across plugins. Hidden parents hide their children too. Supported themes are none, title, list, options, keybinds, menu, pause, inventory, creative, chest, death, disconnect, loading, download, credits, bed, form, hud, replay, plugin and server.

## Hand animation and movement

Subscribe to `onBeforeHandTick` and `onAfterHandTick` for the local simulation boundaries. Both accept the ordinary tick payload. Read hand state after the step or change view model settings before the next step. `anim::crossfade(a, b, weight)` interpolates two transforms for the same bone and blend mode, taking the shorter rotation arc in degrees. Send the resulting pose using `anim::pose`.

The control permission allows `api::client_movement_tune({.enabled=true, .gravity=0.5f, .jump=1.2f})`. Gravity, ground jump and walking speed accept multipliers from 0 to 4. The noClip flag only applies during flight. These settings affect Bedrock prediction and do not override the server's simulation. The first enabled owner in name order wins. An empty request resets the caller's override. Unloading the plugin removes its overrides.

## Debugging

Use F3+M in the client to toggle live plugin statistics on the F3 overlay. It displays the latest event name, count, last, average and peak callback times in milliseconds and recent plugin errors. The overlay refreshes up to four times per second.
