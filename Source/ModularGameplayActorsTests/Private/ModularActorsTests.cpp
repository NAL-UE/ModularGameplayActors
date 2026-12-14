#if WITH_DEV_AUTOMATION_TESTS

#include "CoreMinimal.h"
#include "Misc/AutomationTest.h"
#include "GameFramework/GameModeBase.h"
#include "ModularCharacter.h"
#include "ModularPawn.h"
#include "ModularPlayerController.h"
#include "ModularPlayerState.h"
#include "ModularGameMode.h"
#include "ModularGameState.h"
#include "ModularAIController.h"

// ---------------------------------------------------------------------------
// Modular Actor Component Initialization
// ---------------------------------------------------------------------------

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FModularCharacterCDOTest,
	"UEWorlds.ThirdParty.ModularGameplayActors.Initialization.CharacterCDO",
	EAutomationTestFlags_ApplicationContextMask | EAutomationTestFlags::ProductFilter)

bool FModularCharacterCDOTest::RunTest(const FString& Parameters)
{
	const UClass* CharacterClass = AModularCharacter::StaticClass();
	TestNotNull(TEXT("ModularCharacter StaticClass must exist"), CharacterClass);
	TestTrue(TEXT("ModularCharacter must derive from ACharacter"),
		CharacterClass->IsChildOf(ACharacter::StaticClass()));
	TestTrue(TEXT("ModularCharacter must be Blueprintable"),
		!CharacterClass->HasAnyClassFlags(CLASS_Abstract));

	const AModularCharacter* CDO = GetDefault<AModularCharacter>();
	TestNotNull(TEXT("ModularCharacter CDO must be valid"), CDO);

	return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FModularPawnCDOTest,
	"UEWorlds.ThirdParty.ModularGameplayActors.Initialization.PawnCDO",
	EAutomationTestFlags_ApplicationContextMask | EAutomationTestFlags::ProductFilter)

bool FModularPawnCDOTest::RunTest(const FString& Parameters)
{
	const UClass* PawnClass = AModularPawn::StaticClass();
	TestNotNull(TEXT("ModularPawn StaticClass must exist"), PawnClass);
	TestTrue(TEXT("ModularPawn must derive from APawn"),
		PawnClass->IsChildOf(APawn::StaticClass()));

	const AModularPawn* CDO = GetDefault<AModularPawn>();
	TestNotNull(TEXT("ModularPawn CDO must be valid"), CDO);

	return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FModularPlayerControllerCDOTest,
	"UEWorlds.ThirdParty.ModularGameplayActors.Initialization.PlayerControllerCDO",
	EAutomationTestFlags_ApplicationContextMask | EAutomationTestFlags::ProductFilter)

bool FModularPlayerControllerCDOTest::RunTest(const FString& Parameters)
{
	const UClass* PCClass = AModularPlayerController::StaticClass();
	TestNotNull(TEXT("ModularPlayerController StaticClass must exist"), PCClass);
	TestTrue(TEXT("ModularPlayerController must derive from APlayerController"),
		PCClass->IsChildOf(APlayerController::StaticClass()));

	const AModularPlayerController* CDO = GetDefault<AModularPlayerController>();
	TestNotNull(TEXT("ModularPlayerController CDO must be valid"), CDO);

	return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FModularAIControllerCDOTest,
	"UEWorlds.ThirdParty.ModularGameplayActors.Initialization.AIControllerCDO",
	EAutomationTestFlags_ApplicationContextMask | EAutomationTestFlags::ProductFilter)

bool FModularAIControllerCDOTest::RunTest(const FString& Parameters)
{
	const UClass* AIClass = AModularAIController::StaticClass();
	TestNotNull(TEXT("ModularAIController StaticClass must exist"), AIClass);
	TestTrue(TEXT("ModularAIController must derive from AAIController"),
		AIClass->IsChildOf(AAIController::StaticClass()));

	const AModularAIController* CDO = GetDefault<AModularAIController>();
	TestNotNull(TEXT("ModularAIController CDO must be valid"), CDO);

	return true;
}

// ---------------------------------------------------------------------------
// Game Feature Component Registration
// ---------------------------------------------------------------------------

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FModularGameModeCDOTest,
	"UEWorlds.ThirdParty.ModularGameplayActors.GameFeature.GameModeCDO",
	EAutomationTestFlags_ApplicationContextMask | EAutomationTestFlags::ProductFilter)

bool FModularGameModeCDOTest::RunTest(const FString& Parameters)
{
	const UClass* GameModeBaseClass = AModularGameModeBase::StaticClass();
	TestNotNull(TEXT("ModularGameModeBase StaticClass must exist"), GameModeBaseClass);
	TestTrue(TEXT("ModularGameModeBase must derive from AGameModeBase"),
		GameModeBaseClass->IsChildOf(AGameModeBase::StaticClass()));

	const UClass* GameModeClass = AModularGameMode::StaticClass();
	TestNotNull(TEXT("ModularGameMode StaticClass must exist"), GameModeClass);
	TestTrue(TEXT("ModularGameMode must derive from AGameMode"),
		GameModeClass->IsChildOf(AGameMode::StaticClass()));

	return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FModularGameStateCDOTest,
	"UEWorlds.ThirdParty.ModularGameplayActors.GameFeature.GameStateCDO",
	EAutomationTestFlags_ApplicationContextMask | EAutomationTestFlags::ProductFilter)

bool FModularGameStateCDOTest::RunTest(const FString& Parameters)
{
	const UClass* GameStateBaseClass = AModularGameStateBase::StaticClass();
	TestNotNull(TEXT("ModularGameStateBase StaticClass must exist"), GameStateBaseClass);
	TestTrue(TEXT("ModularGameStateBase must derive from AGameStateBase"),
		GameStateBaseClass->IsChildOf(AGameStateBase::StaticClass()));

	const UClass* GameStateClass = AModularGameState::StaticClass();
	TestNotNull(TEXT("ModularGameState StaticClass must exist"), GameStateClass);
	TestTrue(TEXT("ModularGameState must derive from AGameState"),
		GameStateClass->IsChildOf(AGameState::StaticClass()));

	return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FModularPlayerStateCDOTest,
	"UEWorlds.ThirdParty.ModularGameplayActors.GameFeature.PlayerStateCDO",
	EAutomationTestFlags_ApplicationContextMask | EAutomationTestFlags::ProductFilter)

bool FModularPlayerStateCDOTest::RunTest(const FString& Parameters)
{
	const UClass* PSClass = AModularPlayerState::StaticClass();
	TestNotNull(TEXT("ModularPlayerState StaticClass must exist"), PSClass);
	TestTrue(TEXT("ModularPlayerState must derive from APlayerState"),
		PSClass->IsChildOf(APlayerState::StaticClass()));

	const AModularPlayerState* CDO = GetDefault<AModularPlayerState>();
	TestNotNull(TEXT("ModularPlayerState CDO must be valid"), CDO);

	return true;
}

// ---------------------------------------------------------------------------
// Actor Extension Patterns
// ---------------------------------------------------------------------------

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FModularActorClassHierarchyTest,
	"UEWorlds.ThirdParty.ModularGameplayActors.Extension.ClassHierarchyIntegrity",
	EAutomationTestFlags_ApplicationContextMask | EAutomationTestFlags::ProductFilter)

bool FModularActorClassHierarchyTest::RunTest(const FString& Parameters)
{
	// Verify that all modular actor classes maintain proper inheritance
	// and can be used for game feature extension
	TestFalse(TEXT("ModularCharacter must not be abstract"),
		AModularCharacter::StaticClass()->HasAnyClassFlags(CLASS_Abstract));
	TestFalse(TEXT("ModularPawn must not be abstract"),
		AModularPawn::StaticClass()->HasAnyClassFlags(CLASS_Abstract));
	TestFalse(TEXT("ModularPlayerController must not be abstract"),
		AModularPlayerController::StaticClass()->HasAnyClassFlags(CLASS_Abstract));
	TestFalse(TEXT("ModularPlayerState must not be abstract"),
		AModularPlayerState::StaticClass()->HasAnyClassFlags(CLASS_Abstract));
	TestFalse(TEXT("ModularAIController must not be abstract"),
		AModularAIController::StaticClass()->HasAnyClassFlags(CLASS_Abstract));
	TestFalse(TEXT("ModularGameModeBase must not be abstract"),
		AModularGameModeBase::StaticClass()->HasAnyClassFlags(CLASS_Abstract));
	TestFalse(TEXT("ModularGameMode must not be abstract"),
		AModularGameMode::StaticClass()->HasAnyClassFlags(CLASS_Abstract));
	TestFalse(TEXT("ModularGameStateBase must not be abstract"),
		AModularGameStateBase::StaticClass()->HasAnyClassFlags(CLASS_Abstract));
	TestFalse(TEXT("ModularGameState must not be abstract"),
		AModularGameState::StaticClass()->HasAnyClassFlags(CLASS_Abstract));

	return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FModularActorBlueprintableTest,
	"UEWorlds.ThirdParty.ModularGameplayActors.Extension.AllClassesBlueprintable",
	EAutomationTestFlags_ApplicationContextMask | EAutomationTestFlags::ProductFilter)

bool FModularActorBlueprintableTest::RunTest(const FString& Parameters)
{
	// All modular actors should support Blueprinting for game feature extension
	auto HasBlueprintableFlag = [](const UClass* Class) -> bool
	{
#if WITH_EDITORONLY_DATA
		return Class->GetBoolMetaData(TEXT("IsBlueprintBase")) ||
			   Class->HasMetaData(TEXT("BlueprintType")) ||
			   !Class->HasAnyClassFlags(CLASS_Abstract);
#else
		// Metadata not available in non-editor builds; fall back to class flags check
		return !Class->HasAnyClassFlags(CLASS_Abstract);
#endif
	};

	TestTrue(TEXT("ModularCharacter must be blueprintable"),
		HasBlueprintableFlag(AModularCharacter::StaticClass()));
	TestTrue(TEXT("ModularPawn must be blueprintable"),
		HasBlueprintableFlag(AModularPawn::StaticClass()));
	TestTrue(TEXT("ModularPlayerController must be blueprintable"),
		HasBlueprintableFlag(AModularPlayerController::StaticClass()));
	TestTrue(TEXT("ModularPlayerState must be blueprintable"),
		HasBlueprintableFlag(AModularPlayerState::StaticClass()));
	TestTrue(TEXT("ModularGameModeBase must be blueprintable"),
		HasBlueprintableFlag(AModularGameModeBase::StaticClass()));
	TestTrue(TEXT("ModularGameMode must be blueprintable"),
		HasBlueprintableFlag(AModularGameMode::StaticClass()));

	return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FModularActorGameModePairingTest,
	"UEWorlds.ThirdParty.ModularGameplayActors.Extension.GameModeGameStatePairing",
	EAutomationTestFlags_ApplicationContextMask | EAutomationTestFlags::ProductFilter)

bool FModularActorGameModePairingTest::RunTest(const FString& Parameters)
{
	// Verify the GameMode/GameState pairing conventions are correct:
	// AModularGameModeBase pairs with AModularGameStateBase
	// AModularGameMode pairs with AModularGameState
	TestTrue(TEXT("ModularGameModeBase must derive from AGameModeBase"),
		AModularGameModeBase::StaticClass()->IsChildOf(AGameModeBase::StaticClass()));
	TestTrue(TEXT("ModularGameStateBase must derive from AGameStateBase"),
		AModularGameStateBase::StaticClass()->IsChildOf(AGameStateBase::StaticClass()));

	TestTrue(TEXT("ModularGameMode must derive from AGameMode (not just AGameModeBase)"),
		AModularGameMode::StaticClass()->IsChildOf(AGameMode::StaticClass()));
	TestTrue(TEXT("ModularGameState must derive from AGameState (not just AGameStateBase)"),
		AModularGameState::StaticClass()->IsChildOf(AGameState::StaticClass()));

	// The full AGameMode hierarchy must be a superset of the base
	TestTrue(TEXT("ModularGameMode must also be a child of AGameModeBase"),
		AModularGameMode::StaticClass()->IsChildOf(AGameModeBase::StaticClass()));

	return true;
}

#endif // WITH_DEV_AUTOMATION_TESTS
