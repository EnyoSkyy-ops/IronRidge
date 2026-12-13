# Source-only project shell
The `Ironridge.uproject` in this folder enables the IronridgeReplay runtime plugin. It has no committed level, rigged asset, Blueprint, or baked cinematic yet; do not mistake it for a playable UE build.

1. Clone the `unreal-cinematic-slice` branch. Select the installed Unreal Engine 5 version for Ironridge.uproject using UnrealVersionSelector, regenerate C++ project files and compile the IronridgeEditor target on the PC. Use the engine's supported compiler and Android toolchain for that exact version.
2. Open the project. Create and save a level under /Game/CombatLab/Maps/L_ReplayLab. Set it as the editor and game default map once it exists. Add two test mannequins, an octagon, lighting, a spectator camera, and an Actor containing IronridgeReplayComponent.
3. Import the validated fighter mesh and its UE-compatible skeletal asset. Confirm unit scale, orientation, retarget poses, root bone, and LODs. Use rigged placeholders first if the final asset is not available.
4. Follow README.md to connect the paired animation evaluators, projected anatomy, UI, and simulation interface. Validate the two isolated replays on desktop before Android.
5. Run Android device profiling and package only after the scene and replay controls work. No SDK or engine version is pinned because the local installation has not yet been inspected.

Keep editor-generated binaries, local saves, and DerivedDataCache out of Git. Review asset storage/LFS before importing large binary assets. The older browser prototype is preserved at repository root; do not deploy this UE branch to Vercel.
