# Ironridge asset manifest — IR-FTR-001

- Geometry task: `01a27160-cb12-7788-b848-88af1b085b7f`, SUCCEEDED. Meshy T2.5, 22,000-face target, T-pose.
- Rig check: `01a27162-75cd-7293-bd56-ebe9b27deb25`, SUCCEEDED; riggable and animatable, biped, no reported reasons.
- Draft rig: `01a27162-b03f-7235-929a-62e5218f81fc`, SUCCEEDED; requested UE5 Mannequin skeleton template. Draft untextured; verify in Unreal, not yet imported.
- FBX download was blocked by Meshy with an upgrade-plan requirement. No exported binary is in the repository.
- Next: inspect shape/topology and deformation; approve appearance; texture final base, ensure compatible rig, author paired animations and aligned anatomical layers. Do not assume draft skinning or game-readiness is proven by automated checks.
- Large binary assets will need a reviewed Git LFS policy before they are committed.
