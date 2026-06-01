// Tower/ATotemAvaricia.h
#pragma once
#include "CoreMinimal.h"
#include "Tower/ATowerBase.h"
#include "ATotemAvaricia.generated.h"

UCLASS()
class TOWERDEFENSE_API ATotemAvaricia : public ATowerBase
{
    GENERATED_BODY()

public:
    ATotemAvaricia();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Greed")
    float GoldMultiplier = 2.0f; // x2 ? x3 con upgrade

protected:
    virtual void BeginPlay() override;
};