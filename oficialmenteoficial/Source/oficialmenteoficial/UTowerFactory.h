// Factory/UTowerFactory.h
#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UTowerFactory.generated.h"

UCLASS()
class TOWERDEFENSE_API UTowerFactory : public UObject
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, Category = "Factory")
    ATowerBase* CreateTower(TSubclassOf<ATowerBase> TowerClass, FVector Location, FRotator Rotation = FRotator::ZeroRotator);
};