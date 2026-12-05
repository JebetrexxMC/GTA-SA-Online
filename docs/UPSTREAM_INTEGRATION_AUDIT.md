# Upstream integration audit

## Selected roles

| Repository | Intended use | Important boundary |
| --- | --- | --- |
| JebetrexxMC/wagu | Primary multiplayer code reference and first native-library build target | Produces Android mod libraries for an existing supported GTA Mobile installation; it is not a standalone game engine. |
| Karimov-Akbar/sa-coop | PC co-op behavior and architecture reference | Windows ASI/DLL project; its runtime is not an Android APK. |
| Karimov-Akbar/sa-coop-android | Android packaging, NDK build, and APK-patching reference | Targets GTA San Andreas Android 2.11.311 on arm64 and patches a legally obtained base APK; it is a different multiplayer implementation from Wagu. |
| JebetrexxMC/gta-reversed | Research reference for PC game behavior and verified class/function knowledge | Its documented build produces a Windows DLL; it is not an Android engine. |
| JebetrexxMC/plugin-sdk-sa | PC class/API reference only | Focuses on classic 32-bit Windows GTA SA. Do not transplant PC offsets, pointer layouts, or calling conventions into Android. |

## Build compatibility notes

- Wagu's own NDK build script produces `libMP32.so` and `libMP64.so`. Its README describes the 32-bit library for GTA SA 2.00 and the 64-bit library for GTA SA 2.10+.
- SA:COOP Android documents a separate 2.11.311 arm64 patching path. Its co-op protocol and runtime are not interchangeable with Wagu's multiplayer implementation.
- The PC SA:COOP, gta-reversed, and plugin-sdk-sa repositories are useful for research, not direct Android binary dependencies.
- A native mod library is not a complete APK. A distributable game APK requires a compatible, legally obtained original game APK and its matching native library/version. This repository must not contain proprietary GTA game assets or game APKs.

## Current automated build

The GitHub Actions workflow builds:
1. Wagu's Android native libraries for `armeabi-v7a` and `arm64-v8a`.
2. This repository's Android scaffold debug APK.

The scaffold APK is a build check only. It does not load Wagu into a game, contain GTA assets, or provide a playable standalone game yet.

## Next integration milestones

1. Confirm the exact Android GTA SA version and ABI supported by the user's legally obtained installation.
2. Add a version-specific integration/loader layer for the selected Wagu library.
3. Validate loading and lifecycle behavior on a physical Android device.
4. Only then design a patch/package step that consumes the user's own compatible base APK; never bundle proprietary game files in this repository.
