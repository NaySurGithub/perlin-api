# Background callbacks on the client

Revision 10 allows a client plugin to opt its ordinary Frame callback into nonblocking dispatch. Enable it from an ordinary callback after loading textures or other resources. Existing plugins keep synchronous Frame delivery by default. Check each result when supporting older hosts.

```cpp
struct Example : perlin::Plugin {
    unsigned total = 0;

    void onModsLoaded() {
        (void)perlin::background::frames();
        (void)perlin::background::submit(1, {12, 14, 16});
    }

    void onAsyncTask(const perlin::abi::AsyncWork& task) {
        if (task.id == 1)
            for (auto value : task.input)
                total += value;
    }

    void onFrame(const perlin::abi::EventFrame&) {
        // Read total and update a retained layer if it changed.
    }
};
```

Each plugin keeps one WebAssembly instance. Frame and AsyncTask callbacks run on its worker, serialized with each other and the plugin's other callbacks. They can share normal guest variables. No guest threads, shared writable memory or second initialization are needed. Synchronous events, especially cancellable hooks and unload, can still wait for outstanding work on that instance. Break large jobs into short steps. An overlong callback can stop the plugin.

Each plugin can queue 16 tasks with at most 65536 input bytes each. A queued ID must be unique and nonzero. `background::cancel(id)` removes a queued task. Once a callback starts, it owns its input and the ID can be reused for a continuation. A busy plugin accumulates Frame delta time without queuing stale frame payloads. Tasks and due frames alternate under sustained demand.

The following operations read the same immutable snapshot for all background callbacks admitted in one frame.

- `PlayerState`, `WorldState`, `CameraState`, `Screen`, `GfxDisplay`

Other allowed operations are `Log`, `Clock`, `ApiInfo`, `UiSubmit`, `UiClear`, `GfxSubmit`, `GfxClear`, `AsyncFramesSet`, `AsyncTaskSubmit` and `AsyncTaskCancel`. All remaining operations return `Unavailable` during these callbacks. Gather other data in a synchronous hook and apply gameplay changes there. For graphics, upload textures ahead of time.

The client uses a shared soft budget for frame and task scheduling. The default is 2000 microseconds per frame. Set `PERLIN_MOD_FRAME_BUDGET_US` to an integer from 100 to 50000 before launch to tune it. The scheduler accounts for event CPU time across plugins, falls back to elapsed time where needed and rotates the starting plugin under load. It defers extra frames and tasks while preserving synchronous gameplay events. A single callback can exceed the budget.
