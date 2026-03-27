// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class ModulePlugin : ModuleRules
{
	public ModulePlugin(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
