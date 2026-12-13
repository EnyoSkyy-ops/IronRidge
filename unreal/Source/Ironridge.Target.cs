using UnrealBuildTool;
public class IronridgeTarget : TargetRules
{
    public IronridgeTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Game;
        DefaultBuildSettings = BuildSettingsVersion.Latest;
        ExtraModuleNames.Add("Ironridge");
    }
}
