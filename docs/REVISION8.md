# Revision 8: GPU, jobs, world tools, content and peer capabilities

Revision 8 adds 19 typed operations (345 total, 80 events). The schema-generated C and C++ SDKs preserve existing wire IDs and layouts. Query host capabilities before using optional operations; install the updated client/server host as well as the SDK. Existing permissions remain meaningful. This is a general-purpose game extension API, not a way to change independent server authority or bypass a server's rules.

## GPU and profiling

Existing GPU operations already provide shader packs, custom graphics/compute pipelines, instanced and indexed-indirect draws, custom buffers/textures, readback, and retained layers at Pre, UnderHud and Overlay stages. Revision 8 adds:

- `gpu_buffer_write_batch`: validates all caller-owned buffer handles and ranges before queueing ordered writes. Limit: 256 writes and 8 MiB. Invalid input queues none; GPU/device failures after submission are still possible. No new synchronization is implied between independent layers.
- `gpu_resources_get` and `gpu_layers_get`: logical resource counts, estimated allocation bytes, retained stream bytes and queued upload bytes. These are not exact driver VRAM residency measurements.
- `gpu_profile_enable` and `gpu_profile_get`: opt-in cumulative CPU layer recording time, draw/dispatch/instance counters and delayed GPU timestamp samples where supported. The GPU interval measures elapsed command timeline time, not isolated shader execution; samples may be absent when unsupported, or when the frame's 128-layer timestamp budget is exhausted. Indirect instance counts are not read back. Changing profiling state resets counters; unloading the plugin removes its state.
- Multi-draw submissions can be split into single indirect draws when the backend lacks multi-draw, subject to the underlying indirect-draw support.

```cpp
#include <perlin/perlin.hpp>
using namespace perlin;
void update_buffers(uint32_t buffer) {
    (void)api::gpu_buffer_write_batch({{buffer, 0, {1, 2, 3, 4}},
                                      {buffer, 16, {5, 6, 7, 8}}});
    (void)api::gpu_profile_enable(true);
}
```

## Jobs and screens

Existing replay operations support recording, playback, camera/speed/time keyframes, export settings, markers and export status. `replay_jobs_get` lists recent caller-owned main-thread commands; `replay_job_cancel` cancels a queued command. Tickets are monotonic; queries/cancellation are owner-scoped, and queued commands and retained results are discarded on unload. At most 64 queued commands and 32 active commands per owner; up to 512 completed records retained across callers. Cancellation of a queued command is not cancellation of an export already executing; use existing ExportCancel for that. This is not a general-purpose async executor or an owned in-flight export scheduler.

`custom_screen_get` reports whether a custom screen is open, whether the caller owns it, its title if owned, and GUI dimensions. `custom_screen_buttons_replace` validates and atomically replaces the owner's native buttons for that screen (32 buttons maximum, including the plugin's other native screen buttons). Native custom-screen buttons now support keyboard focus traversal and activation. Retained custom draw layers and screen replacement are existing capabilities; native text fields, accessibility tree, layout/focus for arbitrary custom draw commands and controller navigation are not supplied by these two operations.

## Authoritative world tools

```cpp
#include <perlin/perlin.hpp>
using namespace perlin;
void edit_region() {
    abi::ServerRegionSpec r{abi::Dimension::Overworld, 0, 64, 0, 16, 16, 16};
    auto snapshot = api::server_region_read(r);
    if (!snapshot || snapshot->indices.empty()) return;
    const auto& old = snapshot->palette.at(snapshot->indices.front());
    (void)api::server_blocks_apply(r.dimension, {
        {r.x,r.y,r.z,"minecraft:stone",{},true,old.runtimeId}
    });
}
```

`server_region_read` returns a palette of primary block states and uint16 indices in YZX order (X fastest). Max 4096 cells, all chunks already loaded, valid dimension height and coordinates. No chunk generation, secondary liquid-layer or block-entity snapshot. The runtimeId field here is the stable network block-state hash. `server_blocks_apply` prevalidates all 1024-or-fewer unique positions, states, loaded chunks and optional expected hashes. It then applies normal server block changes. This is not a rollback transaction for neighbor updates, callbacks or other gameplay side effects. `world` permission required for mutations.

## Actors and crafting

`server_actor_traits_get/set`: toggle native AI decisions, override native melee attack damage (or -1 to use default), pause growth of a live non-boss mob. Physics and environmental simulation remain active. This is not a new goal/behavior scripting engine. Changes to AI/damage are live actor state, not guaranteed save-file fields.

`server_recipe_register/list/remove`: register namespaced shaped (1..3 by 1..3) or shapeless recipes (width and height zero), existing vanilla item ingredients and output. Blank shaped cells are allowed. Recipe IDs are owned, network IDs remain stable for surviving recipes, and registration/removal is only allowed with no sessions online. At most 256 plugin recipes; not hot-reloadable with players connected. Recipe data is presently process-global, designed for one running Perlite server per process. Concurrent embedded server instances must not use this feature until the recipe catalog is instance-scoped.

`server_content_owned`: enumerate registrations belonging to the calling plugin. Content registration now validates identifiers, bounds and ownership more strictly. Existing custom entities/items/blocks/biomes use vanilla simulation bases and client visual mappings; independently simulated new registry types and arbitrary behavior scripts are not provided here.

## Client/server messages and distribution

The reserved hello/API channel exchanges advertised revision numbers with a capable peer. Vanilla clients/servers may ignore it. `remote_api_get` and `server_client_api_get` report the peer's advertised revision and protocol conventions, not trusted authorization, identity or proof of specific plugins. The header `<perlin/peer_api.hpp>` supplies a bounded typed-message envelope with schema, version, message kind, correlation ID, and ABI payload. Use it with existing ModChannelSend and EventModChannel; both plugins agree on the schema and validate authorization separately. No new network transport or public account service is required.

The client repository includes a static mod catalog validator and exact-version dependency resolver (`tools/resolve_mod_catalog.py`). The resolver detects conflicts, cycles and missing/API-incompatible versions and produces ordered install/update/keep plans; it can verify asset size and SHA-256. Publishing uses a static catalog and release assets. This is tooling, not an in-game downloader, trusted publisher registry, automatic updater or social network. Do not treat a checksum from an untrusted catalog as authentication.

## Still needed for full expansion

- Extensible engine render graph and native material registration, not merely fixed stage hooks.
- General async jobs, cancellation, resource ownership beyond the existing scoped systems; owned running replay exports and depth export.
- Full native widgets and accessibility semantics for custom UI.
- Complete world/chunk/block-entity snapshots, custom dimensions/biomes/generators, independent block/item IDs and scripted interactions/AI/animations.
- Per-position and colored baked lights, complete arbitrary shader-pack support.
- Integrated mod discovery/install/update experience with trusted catalog sources and dependency handling.
- Optional presence/parties/synchronization providers, explicit privacy/consent, persistence and service implementation.

## Verification

ABI/codegen/compatibility, SDK typed dispatch, peer codec, GPU hub policy, owned jobs, catalog resolver and architecture checks are local regression coverage. New server tests cover region edits, recipe ownership and actor traits. Full target builds, live multiplayer, real GPU timings and renderer integration require the corresponding dependencies and CI/device tests.
