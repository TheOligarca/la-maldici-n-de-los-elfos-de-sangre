// Manager/AGameFacade.h
#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AGameFacade.generated.h"

class ATowerBase;
class AEnemyBase;
class AMagicalPortal;

UCLASS()
class TOWERDEFENSE_API AGameFacade : public AActor
{
    GENERATED_BODY()

public:
    AGameFacade();

    UFUNCTION(BlueprintCallable, Category = "Facade")
    bool BuildTower(TSubclassOf<ATowerBase> TowerClass, FVector Location);

    UFUNCTION(BlueprintCallable, Category = "Facade")
    void EnemyReachedPortal(AEnemyBase* Enemy);

    UFUNCTION(BlueprintCallable, Category = "Facade")
    void AddGold(int32 Amount);

    UPROPERTY(BlueprintReadOnly, Category = "Resources")
    int32 CurrentGold = 200;

    UPROPERTY(BlueprintReadOnly, Category = "Portal")
    float PortalHealth = 1000.f;

protected:
    UPROPERTY()
    TArray<ATotemAvaricia*> ActiveGreedTotems;

    void ApplyGoldMultiplier(int32& GoldAmount);
};