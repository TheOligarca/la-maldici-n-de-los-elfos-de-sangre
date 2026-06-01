// Tower/ATowerBallesta.h
#pragma once
#include "CoreMinimal.h"
#include "Tower/ATowerBase.h"
#include "ATowerBallesta.generated.h"

UCLASS()
class TOWERDEFENSE_API ATowerBallesta : public ATowerBase
{
    GENERATED_BODY()

public:
    ATowerBallesta();

protected:
    virtual void BeginPlay() override;
    virtual void Attack() override;

    UPROPERTY(EditAnywhere, Category = "Projectile")
    TSubclassOf<class AProjectileBase> ArrowClass;
};