using UnrealBuildTool;
public class IronridgeEditorTarget : TargetRules
{
    public IronridgeEditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;
        DefaultBuildSettings = BuildSettingsVersion.Latest;
        ExtraModuleNames.Add("Ironridge");
    }
}
