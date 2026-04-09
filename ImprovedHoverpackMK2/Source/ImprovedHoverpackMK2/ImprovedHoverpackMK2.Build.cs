using UnrealBuildTool;

public class ImprovedHoverpackMK2 : ModuleRules
{
	public ImprovedHoverpackMK2(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			// Satisfactory + SML — Pfade/Module wie in deinem bestehenden Mod-Projekt halten
			"FactoryGame",
			"SML"
		});

		PrivateDependencyModuleNames.AddRange(new string[]
		{
		});
	}
}
