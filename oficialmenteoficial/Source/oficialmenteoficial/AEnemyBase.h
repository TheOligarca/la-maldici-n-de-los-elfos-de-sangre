// Enemy/AEnemyBase.h
#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "AEnemyBase.generated.h"

UCLASS(Abstract)
class TOWERDEFENSE_API AEnemyBase : public ACharacter
{
    GENERATED_BODY()

public:
    AEnemyBase();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Enemy")
    float MaxHealth = 1500.f;

    UPROPERTY(BlueprintReadOnly, Category = "Enemy")
    float CurrentHealth;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Enemy")
    int32 GoldReward = 50;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Enemy")
    int32 DamageToPortal = 10;

    UFUNCTION(BlueprintCallable, Category = "Enemy")
    virtual void TakeDamage(float Damage);

    UFUNCTION(BlueprintCallable, Category = "Enemy")
    virtual void OnReachPortal();

protected:
    virtual void BeginPlay() override;
};