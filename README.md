# Hexagon Playground

An Android starter app for experimenting with local GGUF language models on Snapdragon devices.

## Included in this first buildable foundation
- Native Java Android UI with a rounded dark interface.
- GGUF model import using Android's document picker.
- Model list and removal.
- CPU / Adreno OpenCL / Hexagon HTP v73 backend selection UI.
- Device capability and memory dashboard.
- GitHub Actions workflow to build a debug APK.

## Important status
This repository is the **app foundation**, not yet a working llama.cpp inference engine.
The chat screen deliberately reports that the native inference engine must be integrated; it does not pretend to generate model output.
Backend selection is currently a requested-mode setting and a capability/status display, not proof that inference is executing on that accelerator.
Android generally does not expose reliable NPU/GPU utilization percentages to ordinary apps. The dashboard therefore reports only available memory/device information and backend availability; it does not fabricate utilization.

## Build
Push this repository to GitHub. The workflow at `.github/workflows/android.yml` runs on push and can also be started manually.
Download the `HexagonPlayground-debug-apk` artifact from the Actions run.

## Device target
Designed as a starting point for Android ARM64 devices such as Snapdragon 6 Gen 1 / Adreno 710 / Hexagon HTP v73.
HTP access from an ordinary Android app sandbox must be validated on the target device. A successful Termux HTP test does not guarantee app-sandbox access.

## Next engineering step
Integrate a pinned llama.cpp Android build through JNI, then separately validate:
1. CPU inference.
2. Adreno OpenCL inference.
3. Hexagon HTP v73 inference and required FastRPC/runtime libraries.
Only report an accelerator as active after the native backend confirms it.
