# GTA SA Online

An Android-native project exploring a standalone GTA: San Andreas multiplayer experience.

> **Status: early scaffold.** This repository does not yet contain a playable GTA game, a complete engine, a working multiplayer transport, or a verified APK. The current app is a launcher/native-bridge foundation only.

## Project structure

- `app/` — Android application module
- `app/src/main/java/` — Android Activity and JNI entry point
- `app/src/main/cpp/` — C++ native layer, engine facade, and multiplayer session interface
- `docs/` — architecture, upstream audit, and milestone notes

## Build prerequisites

- Android Studio with Android SDK Platform 35
- JDK 17
- Android NDK and CMake 3.22.1 (install through SDK Manager)
- Android Gradle Plugin 8.7.3

Open the repository in Android Studio and allow Gradle sync. The configured ABIs are `armeabi-v7a` and `arm64-v8a`. A Gradle wrapper has not been added yet.

## Important upstream notes

The referenced Android multiplayer client code is a starting point for studying Android game integration and network synchronization; it is not a standalone game engine. PC reverse-engineering projects and SDK headers are research references only. Their memory layouts, offsets, and hooks must not be copied into Android builds without platform- and version-specific validation.

## Assets and licensing

Do not commit proprietary GTA game data or redistribute copyrighted game assets. Use only assets and code that the project is legally permitted to distribute, and review each upstream repository's license before reusing code.

## Milestones

1. Establish and validate the Android build scaffold.
2. Audit upstream code, licenses, and Android-specific interfaces.
3. Implement a tested native engine integration layer.
4. Add multiplayer transport and protocol compatibility.
5. Implement synchronization and test on physical Android devices.

See [Project status](docs/PROJECT_STATUS.md) and [Architecture](docs/ARCHITECTURE.md).
