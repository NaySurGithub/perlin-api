# Perlin API documentation

| Guide | What it covers |
| --- | --- |
| [Getting started](getting-started.md) | Get the headers, write a first plugin, build it, run it |
| [Building plugins](building.md) | `build.sh`, `build.cmd`, Emscripten and wasi-sdk, plain C, your own CMake project, installing |
| [Plugins and the C++ API](cpp-api.md) | `perlin::Plugin`, typed events, commands, options, timers |
| [Manifest and permissions](manifest.md) | `name.json`, permissions and approval, the sandbox |
| [Settings](settings.md) | Declaring settings in the manifest and reading them in code |
| [Client hooks](hooks.md) | Messaging other mods and ordering handlers |
| [Revision 10](REVISION10.md) | Content registration, machines, dimensions, actor behaviors and dependencies |
| [Background callbacks](background.md) | Nonblocking frames, queued guest tasks, read-only snapshots and the shared CPU budget |
| [Graphics and input](graphics-and-input.md) | Drawing with your own renderer, raw input |
| [Drawing with the GPU](gpu.md) | The `gpu` permission: shader packs, buffers, textures, pipelines and command streams that draw under or over the HUD; blur, custom fonts, compute |
| [Camera, block rendering and animation](camera-blocks-animation.md) | Freelook and freecam, x-ray and block remapping, bone poses, emotes, animation packs, faster gfx (revision 2) |
| [Building real features](feature-guide.md) | HUD, visuals, input, chat, sound and network features, and which calls build them; what is not in the API yet |
| [Network, audio and slots](live-features.md) | Sockets and WebSockets, audio streams, microphone, item info, slot overlays, connection stats, `Capabilities` |
| [Using the game API](game-api.md) | `game::`, `act::`, `ui::`, `io::`, camera, motion, blocks |
| [Other languages](other-languages.md) | The wire contract for non-C++ plugins |
| [Versioning and compatibility](versioning.md) | How plugins and the API stay compatible without matching versions |
| [Schema and code generation](schema-and-codegen.md) | The `.papi` schema and what is generated from it |
| [Contributing](contributing.md) | Repository layout, changing the API, tests |
| [Reference](API.md) | Every operation, event, type and enum (generated) |

[Revision 5: retained graphics, batch calls and mounted pack assets](REVISION5.md)

[Subsystem extensions](EXTENSIONS.md) — restored screen replacement, audio voices, runtime assets, services, and local-world controls.

[Revision 7: lighting and authoritative server actors](REVISION7.md).

See [Expansion roadmap](EXPANSION_ROADMAP.md) for the current revision and proposed future capabilities.
