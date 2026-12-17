using UnrealBuildTool;

public class LyraFrameworkEditor : ModuleRules
{
    public LyraFrameworkEditor(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;

        PublicDependencyModuleNames.AddRange(
            new string[]
            {
                "Core",
                "CoreUObject",
                "Engine",
            }
        );
        
        if (Target.Type == TargetType.Editor)
        {
            PrivateDependencyModuleNames.AddRange(new string[] {
                "UnrealEd",
                "EditorFramework",
                "EditorSubsystem"
            });
        }
        PrivateDependencyModuleNames.AddRange(
            new string[]
            {
              "ModularGameplayExperiences" 
            }
        );
    }
}