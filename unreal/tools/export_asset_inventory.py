"""Run inside Unreal Editor with Python Editor Script Plugin enabled.
Exports project asset metadata only, never assets, credentials or entitlement data.
"""
import csv
import os
from collections import Counter
import unreal

registry = unreal.AssetRegistryHelpers.get_asset_registry()
registry.wait_for_completion()
assets = registry.get_assets_by_path("/Game", recursive=True) or []

def asset_type(asset):
    try:
        return str(asset.asset_class_path.asset_name)
    except AttributeError:
        return str(asset.asset_class)

def category(kind):
    if kind in ("SkeletalMesh", "Skeleton", "PhysicsAsset"):
        return "Character or rig"
    if kind in ("AnimSequence", "AnimMontage", "AnimBlueprint", "BlendSpace", "IKRigDefinition", "IKRetargeter"):
        return "Animation"
    if kind in ("StaticMesh", "World"):
        return "Environment or prop"
    if kind in ("NiagaraSystem", "NiagaraEmitter", "ParticleSystem"):
        return "Visual effects"
    if kind in ("Material", "MaterialInstanceConstant", "Texture2D"):
        return "Materials or textures"
    if kind in ("SoundWave", "SoundCue", "MetaSoundSource"):
        return "Audio"
    if kind in ("WidgetBlueprint", "Font"):
        return "UI"
    return "Other"

out_dir = os.path.join(unreal.Paths.project_saved_dir(), "IronridgeAssetCatalog")
os.makedirs(out_dir, exist_ok=True)
out_file = os.path.join(out_dir, "project_assets.csv")
rows = []
for asset in assets:
    kind = asset_type(asset)
    rows.append((str(asset.asset_name), str(asset.package_name), kind, category(kind)))
rows.sort(key=lambda row: row[1].lower())
with open(out_file, "w", newline="", encoding="utf-8-sig") as handle:
    writer = csv.writer(handle)
    writer.writerow(["asset_name", "package_name", "asset_class", "category"])
    writer.writerows(rows)
unreal.log("Ironridge: exported {} /Game asset records to {}".format(len(rows), out_file))
unreal.log(str(dict(Counter(row[3] for row in rows))))
# This is a content inventory, not a proof of ownership or license.
# Plugin content and uninstalled Fab entitlements are intentionally excluded.
