# Ironridge: cinematic vertical slice (Android)

This branch adds a source-only Unreal Engine runtime plugin. It does not replace the browser prototype, its save keys, the fight AI, or the newer Vercel production build. No native Unreal build has yet been performed.

## Import and wire
1. Create or open the Ironridge UE 5 C++ project on the development PC. Use a mobile/scalable rendering baseline; avoid desktop-only features until profiled. Copy `Plugins/IronridgeReplay` into that project's Plugins folder, regenerate project files, compile and enable the plugin. Verify the installed UE version and Android SDK/NDK/JDK requirements for that version before packaging.
2. Create an isolated replay level with two skeletal fighter actors and a camera. Add the Ironridge Replay Component to a replay director Actor.
3. Author paired Hook and BodyKnee strike clips, each ending at the shared contact pose. Author corresponding two-character recovery/fall clips of 0.9 s for the target normal-speed beat; contact pose at the first frame. Use Animation Blueprint Sequence Evaluators driven by normalized StrikePose and FallPose times clip length; do not independently advance a montage during the hold. Match root transforms and contact before rendering. No global time dilation.
4. Bind OnSample: choose the paired clips based on Move, drive the evaluators, update the camera, and switch shared-rig anatomical meshes/materials only while bShowXRay is true. Let particles and projected overlays continue during the freeze. Clear materials on stop, exit, and OnFinished. No persistent damage or gameplay mutation in this controller.
5. Bind UI: two preview buttons, pause/resume, scrub 0–3.8 s, stop. Call StartReplay after the simulation has already finalized the result; the game integration should process each unique finish event once and never award rewards from the replay callback. Keep lab previews isolated from career data.

## Timing (seconds)
| Window | Presentation |
|---|---|
| 0–0.35 | normal approach |
| 0.35–1.75 | ease down toward contact |
| 1.75–2.45 | exact contact pose hold; animated X-ray projection |
| 2.45–3.35 | normal-speed authored fall, overlay off |
| 3.35–3.80 | stoppage presentation |

## Asset IR-FTR-001
Meshy geometry task: 01a27160-cb12-7788-b848-88af1b085b7f. Draft target 22k faces, T-pose, adult MMA middleweight. Inspect topology and silhouette before texturing/rigging; validate gloves, fingers, joint deformation and scale. Shared rig with skin/muscle/skeleton/anatomical layers; mesh and texture LODs measured on device. Anatomical displays are fictional stylized visual effects, not medical simulations.

## Acceptance gates
- A/B against the approved concept: tactical camera, smooth deceleration, clear contact, freeze, localized projected anatomy, abrupt real-time collapse.
- Both actors share one presentation clock; freeze keeps pose stable on both; no overlay leaks; no double awards or career effects in lab.
- Test pause, scrub, cancel, repeated playback, and opponent-side finish. Test low/high frame rates and frame spikes.
- First Android build target stable 30 FPS, then profile before choosing 60 FPS quality settings. Validate packaged build on actual hardware.

## Standalone timing test
From `unreal/`: `c++ -std=c++17 tests/replay_timeline_test.cpp -o /tmp/ironridge_replay_test && /tmp/ironridge_replay_test`. This tests only the independent timing math, not Unreal rendering or animation.

## Browser source recovery (blocked)
Production Vercel deployment dpl_9x6uLkPUkVL82ZfP97dyKnYQ5Z6k contains src/index.html, src/src/animation-lab.js, boot.js, fight-motion.js, fighter-skin.js, fighters3d.js, game.js, render.js and theme.css. Connector returned truncated file contents for larger files; public download from current runtime was unsuccessful. Obtain original complete source from the development PC or full deployment export; preserve it in a separate recovery branch and compare before integrating the replay. Do not overwrite current production or main with partial source.
