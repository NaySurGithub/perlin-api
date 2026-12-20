# Revision 10

- [Background callbacks](background.md) covers opt-in asynchronous frame delivery, task callbacks, snapshots and scheduling.
- [Presentation](presentation.md) covers terrain materials, world depth, movement, animation, widget patches and the F3+M diagnostics overlay.
- [Graphics and input](graphics-and-input.md) includes the Dear ImGui backend.

## Load dependencies

A manifest may require other plugins by package ID. Each host resolves the graph independently. Use the client package name (folder or archive stem) or the server WASM filename stem. The manifest display name can differ.

```json
{
  "name": "Workshop",
  "target": ["client", "server"],
  "version": "1.0.0",
  "dependencies": {"tools": ">=1.2", "theme": "*", "core": "2.0.1"}
}
```

A plain version requires the same string, `*` accepts any version, and `>=` compares one to three unsigned decimal components. Providers load first. Missing, disabled, incompatible and failed providers block their consumers. Cycles are reported. Dependencies do not transfer permissions or install packages. Each plugin has its own WASM memory. Use the existing service registry and messages for shared functionality. A plugin targeting both hosts needs its dependencies on both.

## Singleplayer and server content

Register content from a server plugin with the world permission during startup, preferably in `onModsLoaded`. Perlite builds the item registry and creative inventory after loading the plugins. Item and block registration closes before players join. Restart the world to change these definitions. Keep namespaced IDs stable across saves. Runtime item numbers are local to the current registry.

```cpp
perlin::abi::ContentItem sword;
sword.id = "ruby:blade";
sword.base = "diamond_sword";
sword.displayName = "Ruby Blade";
sword.icon = "diamond_sword";
sword.attack = 15;
sword.durability = 3000;
auto result = perlin::api::content_item_register(sword);
```

Check the result of each registration. Items have independent stacks, durability, attack and food settings. A base supplies defaults. Special vanilla actions tied to specific identifiers still require a handler. Provide additional textures through a resource pack. Custom blocks have a single stateless block identity. They support mining hardness, blast resistance, light emission metadata and namespaced loot tables. Arbitrary vanilla state machines and collision shapes are outside this registration format.

Use `onItemUse` for validated air and block clicks and return cancellation to handle an action yourself. Existing PlayerAttack, BlockPlace, BlockBreak, PlayerUseBlock and Tick callbacks cover combat, placement, mining and simulation.

## Machines

Register a block based on `minecraft:barrel` for a 27-slot inventory. Only the registering server plugin can call `machines::read(position)`, `machines::save(position, text)` and `machines::set_slot(position, text, slot, item)` on its loaded machine. Up to 4096 bytes of text persist with the block entity. A slot change updates viewers. Slot writes replace the stack and expose only name, count and damage. An empty stack clears the slot. Use save for data-only changes to preserve enchantments and other metadata. Schedule processing in Tick.

## Actors and generation

`onContentActors` receives living custom actors every four server ticks in batches of up to 128. Use the entity ID with the actor traits, pose, navigation, effects and equipment operations. Disable built-in AI through the traits API for guest-controlled behavior. The actor still has a vanilla body. A client plugin can supply meshes and bone poses.

Register a fourth world with `api::content_dimension_register` during startup. The returned dimension is `abi::Dimension::Custom` (3). The block position encoding allows one custom slot per save. The first owner and dimension ID are bound to that save. Use Perlin clients for this dimension. Layers run from Y -64 through 319 with air above the last layer. An empty list creates a void world. Use player transfer with safe landing coordinates after generating a platform. Keep the mod enabled for players saved in the custom world.

`api::chunk_feature_register` adds deterministic block groups in new chunks. Set a namespaced ID, dimension, inclusive Y range, chance per attempt and a list of block offsets. X and Z offsets range from 0 to 15. The host chooses origins that keep the entire feature inside a chunk. A replacement filter tests each target independently. The host limits each feature to 64 attempts and 256 blocks and the combined work to 32768 candidate placements per chunk. Register dimension layers and feature blocks before referring to them. Use ChunkGenerated for procedural work.
