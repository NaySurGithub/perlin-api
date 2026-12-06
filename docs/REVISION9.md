# Revision 9: timers, asynchronous data operations, world snapshots and mob controls

Revision 9 adds 18 operations (363 total, 80 events). Existing operations and wire IDs remain compatible. Install the matching client/server and regenerate language bindings before using the additions.

## Owned runtime operations (client and server)

* `TimerSet`, `TimerList`, `TimerAcknowledge`, `TimerCancel`: monotonic timers with caller-supplied nonzero IDs. Poll on a frame or tick, acknowledge only completed occurrences, and cancel when no longer needed. Repeating timers retain their original phase. At most 64 timers per plugin and 4096 per host. Periods below 10 ms are rejected. These are not callbacks on arbitrary threads.
* `DataJobSubmit`, `DataJobList`, `DataJobGet`, `DataJobCancel`, `DataJobRelease`: asynchronous zlib deflate/inflate and CRC32 on one lazy host worker. The guest is never entered from that worker. Inputs are limited to 4 MiB, outputs to 8 MiB, four retained jobs per owner and 16 total. Jobs have caller-supplied IDs. Poll non-destructively; release results to reclaim memory. Running cancellation discards the result rather than forcibly interrupting native codec code. Releasing a running job and reusing its ID cannot publish a stale result. Client plugin unload and server shutdown discard owned state. This is bounded data work, not general-purpose guest threading or arbitrary background callbacks.

## World snapshots

`ClientRegionSnapshot` and `ServerRegionSnapshotFull` return exact primary and secondary block-state palette indices and biome IDs, in Y-Z-X order (X fastest), for at most 4096 cells. The client only reads its current dimension; missing chunks use index 65535. The server reads loaded chunks in a specified dimension and returns Unavailable if a needed chunk is absent. The palette contains block identifiers, runtime IDs/hashes and properties; per-cell secondary indices and biome bytes are authoritative for their respective channels. Neither operation generates terrain.

## Native server mob control

`ServerActorNavigate`, `ServerActorNavigationGet`: a bounded temporary destination and speed multiplier (0.1 to 3 times normal speed), using native movement/pathfinding. Zero ticks cancels; maximum 1200 ticks. This does not bypass collisions or guarantee that unreachable destinations are reached. Disabling AI cancels the navigation override. The setter requires World permission.

`ServerActorHeldItemSet/Get`: change and read the registered main-hand item of a simulated mob. Empty clears the item. Equipment is synchronized to clients; built-in combat mechanics remain unchanged.

`ServerActorEffectsGet`, `ServerActorEffectSet`, `ServerActorEffectsClear`: inspect and control the native simulated regeneration, poison and wither status effects. Other effects are deliberately rejected until the server simulation supports them. Setters require World permission. These operations are not full custom AI, custom actor definitions, or arbitrary status-effect registration.

## Verification and boundaries

SDK tests exercise wire dispatch, backwards compatibility, timer phase, owner isolation, cancellation and stale results. Server host source was syntax-checked against generated protocol headers with a local miniz API adapter; full server/client and WebAssembly integration require the actual dependencies. Existing revision 8 limitations remain, including custom material registration, arbitrary render graph insertion, independent block/item registry definitions, and full native accessibility. The mod browser was intentionally not changed.
