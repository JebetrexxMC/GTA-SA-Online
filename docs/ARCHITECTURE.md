# Architecture

The project is split into three layers:

1. **Android shell** — app lifecycle, permissions, UI, and packaging.
2. **Native bridge** — JNI entry points and platform-specific integration.
3. **Game and multiplayer interfaces** — engine lifecycle, session state, transport, and synchronization.

Keep platform-specific memory layouts behind versioned adapters. PC offsets from reverse-engineering references are not Android offsets. Any future engine integration must be validated against the exact Android game build and ABI.

## Current state
Only the launcher and native status bridge are scaffolded. There is no game renderer, game engine, asset pipeline, network transport, or playable build yet.
