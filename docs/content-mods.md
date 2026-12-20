# Content mods

See the [revision 10 guide](REVISION10.md) for registration, persistence and working examples.

The server plugin registers content during startup. Perlite advertises namespaced items and blocks in the login registries.
Entities use a vanilla body with configurable behavior. Custom biomes can replace part of a base biome and supply
their own surface blocks and spawns.

The client plugin receives `ContentAnnounced` and queries `ContentList`. It can supply models and textures through
`EntityMesh`, `EntityRenderOverride`, `BlockRemapSet` and `PackRegister`. Clients without these assets may lack
item or block textures. Entities use their `clientBase` or base appearance and biomes use their base biome.

The two halves talk over a mod channel on the game connection: `ModChannelSend` with a namespaced channel, received as
the `ModChannel` event on the other side (the server names the player). Use it for anything the content needs beyond
the registrations: animation states, custom particles, a boss's phase.

`ChunkGenerated` is raised on the server for every new chunk; blocks a mod sets while handling it become part of the
chunk, which is how a mod adds its own trees, ores and structures.

```cpp
struct Kangaroos : perlin::Plugin {
    void onModsLoaded() {
        abi::ContentEntity roo;
        roo.id = "mymod:kangaroo";
        roo.base = "minecraft:horse";
        roo.health = 20;
        roo.spawns.push_back({.dimension = abi::Dimension::Overworld, .biomes = {"minecraft:savanna"}, .weight = 8});
        (void)perlin::api::content_entity_register(roo);
    }
};
```
