using UnrealBuildTool;

public class ModularGameplayActorsTests : ModuleRules
{
	public ModularGameplayActorsTests(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"CoreUObject",
				"Engine",
				"ModularGameplay",
				"ModularGameplayActors",
				"AIModule",
			}
		);
	}
}
