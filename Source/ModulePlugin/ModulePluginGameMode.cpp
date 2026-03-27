// Copyright Epic Games, Inc. All Rights Reserved.

#include "ModulePluginGameMode.h"
#include "ModulePluginCharacter.h"
#include "UObject/ConstructorHelpers.h"

AModulePluginGameMode::AModulePluginGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
