using UnrealBuildTool;
public class Ironridge : ModuleRules
{
    public Ironridge(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "IronridgeReplay" });
    }
}
