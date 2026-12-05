# GTA SA Online — Project Status

## Current milestone
Establish a clean Android application and native-code foundation before integrating any game runtime.

## Architecture direction
- Android application shell: Java/Kotlin Activity and lifecycle.
- Native layer: C++ through JNI and CMake.
- Multiplayer layer: isolate transport, protocol, session state, and synchronization behind interfaces.
- Engine integration: keep Android-specific game integration separate from PC reverse-engineering references.

## Upstream reference notes
- `wagu` is a useful Android multiplayer-client reference, not a standalone GTA game engine.
- `gta-reversed`, `plugin-sdk-sa`, and `sa-coop` are research references; their PC-specific layouts and hooks must not be assumed valid on Android.
- Do not include proprietary GTA game assets. Use assets the project is legally entitled to distribute.

## Current limitations
This repository is at the planning/scaffold stage. No standalone game engine, complete multiplayer implementation, or verified APK build is claimed yet.

## Next milestones
1. Add and validate the Android Gradle/CMake scaffold.
2. Document supported Android ABIs and toolchain requirements.
3. Audit upstream licenses and identify reusable interfaces.
4. Implement and test a minimal native bridge.
5. Add networking and synchronization incrementally, with device testing.