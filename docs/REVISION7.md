# Revision 7: lighting and authoritative actors

Revision 7 adds 16 typed operations. Existing revisions retain their operation IDs, event IDs and wire layouts. The C and C++ SDKs and schema-generated service interfaces are updated together. Use `api::capabilities()` to discover actual operations supported by a host before calling optional features. A newer SDK alone does not upgrade an older game or server.

## Client: fullbright and lighting

These are local presentation controls, not changes to an independent multiplayer server's simulation. The user must approve the `control` permission for lighting mutations. Server owners can choose which client modifications they permit. All overrides belong to the calling plugin; unloading it removes its overrides automatically.

```cpp
#include <perlin/perlin.hpp>
using namespace perlin;

void enable_lighting() {
    // All states of stone emit level 12. Preserve normal opacity.
    // Torches stop emitting light, retaining their existing opacity.
    (void)api::client_block_lighting_replace({
        {"minecraft:stone", 12, -1}, {"minecraft:torch", 0, -1}
    });
    (void)api::client_fullbright_set(true);
}

void move_light(double x, double y, double z) {
    (void)api::client_point_lights_replace({{x, y, z, 15.0f}});
}

void reset_lighting() {
    (void)api::client_fullbright_set(false);
    (void)api::client_block_lighting_replace({});
    (void)api::client_point_lights_replace({});
}
```

* `client_fullbright_set`: both light channels are forced to maximum on rendered terrain and actors and the lightmap is white. This is not a gamma adjustment. Ambient occlusion, directional shading, shadows and shader-authored effects are independent. Meshes update through the normal budgeted rebuild queue. No server light values are changed.
* `client_block_lighting_replace`: replace the whole plugin-owned table at once. Exact block names (including custom names) match all states. Values 0 through 15 override light emission or attenuation; -1 preserves the base property. Emission changes feed the client's propagated light system, not just a material color. Geometry and face occlusion are unchanged. Air is excluded. Up to 256 rules per plugin, 4096 total. Invalid input rejects the whole replacement. The lexicographically first plugin identifier wins each conflicting field separately.
* `client_lighting_get`: read your own rules and your requested and effective fullbright states.
* `client_light_sample_at`: read raw propagated sky/block light and resolved block properties in a loaded cell. It also indicates rendered fullbright; it does not replace raw values with 15. This operation may perform lighting work and return Unavailable if the world lock is busy; don't call it for every vertex or every visible block.
* `client_point_lights_replace` / `client_point_lights_get`: maintain a list of plugin-owned moving lights at world positions. Up to 32 per plugin, 128 total; the renderer uses its nearest-light budget (4/8). These are dynamic visual lights, not individual block edits or occlusion-aware baked sources. The list clears on world/dimension changes and plugin unload. Empty replaces your list with no lights. Explicit plugin lights also work when automatic item lighting is disabled.

Java shader packs receive the corresponding lighting inputs; arbitrary shaders can implement their own lighting and ignore those inputs. Native and shader-pack visual output still requires real-GPU testing.

## Server: simulated actors

`world` permission is required for mutations. These are authoritative Perlite operations, not client-only visual actors. Spawn into already-loaded chunks (returns Unavailable otherwise); dimensions are Overworld, Nether and End. Registered custom mob types can be discovered via `server_actor_types()`.

```cpp
#include <perlin/perlin.hpp>
using namespace perlin;

void spawn_named_pig() {
    abi::ServerSpawnSpec spec;
    spec.type = "minecraft:pig";
    spec.dimension = abi::Dimension::Nether;
    spec.x = 3.5; spec.y = 70; spec.z = 3.5;
    spec.yaw = 90;
    spec.baby = true;
    spec.persistent = true;
    spec.name = "Explorer";
    if (auto id = api::server_actor_spawn(spec)) {
        (void)api::server_actor_vitals_set(*id, 30, 40);
        (void)api::server_actor_pose_set({*id, 5.5, 70, 3.5, 90, 0, 90, false});
    }
}
```

| Operation | Effect |
| --- | --- |
| `server_actor_spawn` | Spawn a registered mob with initial pose, name, age and persistence; spawn hooks can cancel. Returns a runtime ID. |
| `server_actor_types` | List registered mob identifiers, including content registrations. |
| `server_actor_query` | Query dimension/radius/type, capped at 1024 living actors. Radius zero is unbounded. |
| `server_actor_get` | Read pose, velocity, name, age, variant, color, ground state, health, kind and dimension. |
| `server_actor_pose_set` | Move/rotate an actor within its dimension; reset navigation; optionally retain velocity. |
| `server_actor_appearance_set` | Change name, baby/adult state and persistence; empty name clears it. |
| `server_actor_vitals_set` | Set health and max health (1..2048); zero health invokes normal death. |
| `server_projectile_spawn` | Spawn a native arrow, snowball, egg, pearl, XP bottle, dragon fireball, trident, wind charge or firework with position, velocity and optional same-dimension owner. Arrow/trident pickup is optional. |
| `server_falling_block_spawn` | Spawn a falling block using a registered default block state. |
| `server_crystal_spawn` | Spawn an end crystal, optionally showing its base. |

Existing `entity_remove`, `entity_damage`, `entity_set_velocity`, `entity_teleport`, `entity_info`, `drop_item`, and the older entity-spawn methods are still available. Actor runtime IDs are scoped to a running server, not persistent save-file IDs. This revision does not introduce new mob AI, a cross-dimension actor-transfer API, or custom projectile payloads. Use the normal content registration API for new mob definitions. The server must enforce gameplay and permission rules independently of any client plugin.

## Testing

SDK tests cover new operation IDs, wire decoding, permission denial and malformed requests. The client has ownership/limits and propagated-light regressions; the server has policy and authoritative actor integration regressions. Full renderer/server integration tests require the respective host dependencies.
