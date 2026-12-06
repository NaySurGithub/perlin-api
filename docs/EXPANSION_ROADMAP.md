# Perlin API: expansion roadmap

## Current baseline (revision 7)

The schema contains 326 operations and 80 events across the client, server and shared surfaces. Existing facilities include retained GPU drawing, UI, input, replay editing and export, local actors, game state, server commands, inventory, world operations, plugin settings and server messaging. The next goal is a general-purpose extension platform for Minecraft, not a collection of PvP features.

Revision 6 adds ClientPerformanceGet, MomentsStatus, MomentsSave and ServerTickMetricsGet. ClientPerformanceGet is a snapshot of sampled FPS and effective/configured settings; it does not report GPU timestamps. MomentsSave queues a save only if the user has explicitly enabled capture. ServerTickMetricsGet reports sampled tick durations. Older revisions retain their numeric operation IDs and wire contracts.

Revision 7 adds six client lighting controls and ten authoritative server actor operations; see [Revision 7](REVISION7.md). The next major expansions should cover position-specific propagated light sources, server-side light editing, typed block/item components and entity AI, async resource jobs, retained UI and advanced GPU operations.

## Next implementation phases

| Priority | Surface | Proposed additions | Acceptance criteria |
|---|---|---|---|
| P0 | Runtime and capabilities | Typed feature discovery, version negotiation, cancellation, asynchronous tasks, memory/time quotas, resource ownership and unload cleanup | Plugins probe actual host capabilities; no unsupported calls or resource leaks on reload; old WASM continues working |
| P0 | Graphics | Persistent command lists, instancing, indirect draws, batched buffer updates, named render graph stages, custom material parameters and plugin-owned lights | No repeated decode or redundant binds for unchanged draws; measurements on real hardware; no arbitrary access to unrelated textures |
| P0 | Performance | Per-mod CPU and GPU timings, rolling frame percentiles, allocation/upload counters, optional profiling scopes | Timings distinguish CPU, GPU and frame pacing; profiler is off by default; minimal overhead |
| P1 | UI and accessibility | Retained widgets, focus/navigation, text editing, layout constraints, accessibility descriptions, local themes, screen lifecycle | Keyboard/controller/touch work; native UI visual parity; no per-frame full layout rebuild |
| P1 | World and gameplay | Region queries, chunk snapshots, typed block/entity data, inventory and recipe transactions, events for interaction and lifecycle | Bounded queries, no implicit remote-world authority; singleplayer/server writes transactional and validated |
| P1 | Creative and replay | Camera paths, clip markers, timeline editing, export job handles, screenshot/depth outputs, replay save completion events | Deterministic time; permissioned file access; jobs cancellable; opt-in capture remains user-controlled |
| P1 | Server integration | Namespaced channels, capability handshake, typed payloads, request/reply IDs, rate limits, server-provided UI/content declarations, compatibility fallback | Vanilla clients can still connect; consent before activating client extensions; no automatic execution of downloaded code |
| P2 | Content | Custom block/item/entity definitions, recipes, sounds, particles, animation controllers and pack registration | Deterministic registration, resource-pack compatibility, server-authoritative gameplay, cleanup on world close |
| P2 | Distribution | Static catalog discovery, checksum verification, manifest permissions, dependencies, updates and rollback | A GitHub Pages catalog can work without a dedicated service; installs require consent; no arbitrary executable downloads |
| P2 | Social integration | Optional providers for parties, presence, messaging and sync | Explicit opt-in, authenticated transport, privacy controls and blocking; no dependency for ordinary local gameplay |

## Architecture constraints

Keep the C ABI and generated bindings stable, use additive revisions and capability checks, and provide client/server implementations and conformance tests together. Batch small operations and use stable typed handles rather than exposing engine pointers. Use immutable snapshots for reads; schedule mutations on the owning engine thread. Apply per-plugin resource budgets and validate lengths, ranges, permissions and cancellation at the host boundary. Separate client-side presentation from server-authoritative gameplay. Never allow plugins or server integration messages to bypass authentication, permissions or the user's capture preferences.

New APIs should have SDK examples, a compatibility baseline, malformed-input tests, unload/reload tests and performance measurements before being labeled production-ready. The roadmap entries are proposed work, not implemented revision-7 operations.
