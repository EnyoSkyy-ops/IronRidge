# Ironridge zero-budget development policy
Approved direction: 2026-12-13. This document supersedes any earlier plan requiring a paid tool or export.

## Budget constraint
- Additional cash spend: $0. Do not purchase credits, subscriptions, upgrades, assets, hosting, or paid distribution. No payment-card trials or auto-renewal. Existing access and genuinely free allowances may be used without extra charges, only if outputs can be exported and used legally at no cost.
- Before creating any external asset, check the export format, licensing, quota and cost. Stop before an operation can incur a charge. Record source, license, and local asset location. Paid tools are optional, never a critical dependency.
- If blocked, choose a free equivalent, local authoring, or a simpler implementation. Do not bypass service restrictions. Preserve quality targets and adjust scope/time rather than spend.

## Stack and fallbacks
- Unreal Engine 5 (free upfront for games; review royalty terms before commercial release); use current source-only project and bundled UE mannequins first. If PC or Android profiling makes UE impractical, evaluate Godot MIT engine only after a small benchmark.
- Blender local installation, Rigify, MPFB/MakeHuman (CC0 core assets; check individual extras). Blender Python scripts replace Blender Bridge, not its subscription. Use native skeletal mesh/FBX export or glTF as appropriate.
- Meshy draft IR-FTR-001 remains reference only because FBX download is blocked. Do not spend additional credits on it. Replace production asset with locally exportable MPFB character. Optional Mixamo free Adobe ID for basic motion/rigging; do not redistribute standalone Mixamo assets. Custom paired moves are authored locally.
- Build octagon, gloves, shorts and simplified shared-rig skeletal/anatomical layers locally. Use CC0 Poly Haven textures/HDRIs; procedural materials for missing assets. No medical accuracy claims; anatomy projections are stylized fictional effects.
- Use Blender keyframes/Unreal Control Rig and Sequence Evaluators for paired hook and knee animations. Retain existing replay controller, contact hold and full-speed fall. Render reference clips locally in Blender or Unreal instead of paid video generation.
- Git/GitHub free plan for code; keep source and backups local; monitor asset storage limits and avoid paid LFS overages. Asset manifests and locally reproducible authoring instructions in Git. Vercel preview only within verified free allowance; if unavailable, run local browser server. Never replace newer production with partial source.
- Android Studio/ADB for local APK installation and device profiling. No Google Play publishing fee in this phase.

## Revised milestones
1. On development PC open existing unreal/Ironridge.uproject; compile replay plugin and run timing tests. Confirm engine version, toolchain, and installed free assets. Recover newer browser source from original local folder or a complete authorized deployment export; do not block native development on recovery.
2. Create octagon and two bundled mannequins. Author synchronized hook and body-knee animations, contact frames and full-speed falls. Wire Replay Lab controls to existing controller. No career mutations in lab.
3. Create free MPFB master fighter in Blender, inspect topology and scale, export and retarget. Derive second fighter via approved variations of shared rig; add clothing/materials and verify deformation.
4. Add simplified skeletal/organ/nerve mesh overlays with shared pose and emissive effects. Verify contact, freeze, camera and release; add detail only after functional baseline.
5. Profile actual Android hardware, target stable 30 FPS; optimize shadows, mesh LODs, texture sizes, particles. Validate APK locally by ADB.
6. Expand technique library and connect training, mastery, coaching and management systems only after two finishers pass visual review.

## Sources
- https://www.unrealengine.com/license
- https://www.blender.org/about/license/
- https://extensions.blender.org/add-ons/mpfb/
- https://www.makehumancommunity.org/about/license.html
- https://helpx.adobe.com/creative-cloud/faq/mixamo-faq.html
- https://polyhaven.com/en/license
- https://godotengine.org/license/
- https://dev.epicgames.com/documentation/unreal-engine/android-support-for-unreal-engine
- https://support.google.com/android-developer-console/answer/16561738

## Current blockers
No Unreal Editor/local PC control in current chat. Blender Bridge subscription not available; no upgrade needed. Meshy FBX export blocked; local replacement planned. Newer deployed browser source was incomplete through connector; recover original source from PC before merging. No engine compilation, local asset creation, new paid generation, or deployment performed by this policy change.
