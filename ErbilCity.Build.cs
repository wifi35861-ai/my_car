using UnrealBuildTool;

public class ErbilCity : ModuleRules
{
    public ErbilCity(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        PublicDependencyModuleNames.AddRange(new string[]
        {
            "Core", "CoreUObject", "Engine", "InputCore",
            "EnhancedInput", "ChaosVehicles", "UMG"
        });
    }
}