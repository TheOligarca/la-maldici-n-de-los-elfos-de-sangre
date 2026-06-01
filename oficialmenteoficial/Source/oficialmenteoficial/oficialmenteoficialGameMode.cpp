// Copyright Epic Games, Inc. All Rights Reserved.

#include "oficialmenteoficialGameMode.h"
#include "oficialmenteoficialPlayerController.h"
#include "oficialmenteoficialCharacter.h"
#include "UObject/ConstructorHelpers.h"

AoficialmenteoficialGameMode::AoficialmenteoficialGameMode()
{
	// use our custom PlayerController class
	PlayerControllerClass = AoficialmenteoficialPlayerController::StaticClass();

	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/TopDownCPP/Blueprints/TopDownCharacter"));
	if (PlayerPawnBPClass.Class != nullptr)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}