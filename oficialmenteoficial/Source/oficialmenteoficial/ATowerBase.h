// Tower/ATowerBase.h
#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ATowerBase.generated.h"

UCLASS(Abstract)
class TOWERDEFENSE_API ATowerBase : public AActor
{
    GENERATED_BODY()

public:
    ATowerBase();

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Tower")
    class USphereComponent* DetectionSphere;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Tower")
    class UStaticMeshComponent* MeshComponent;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Tower|Stats")
    int32 GoldCost = 80;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Tower|Stats")
    int32 CurrentLevel = 1;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Tower|Stats")
    float AttackRange = 900.f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Tower|Stats")
    float AttackDamage = 45.f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Tower|Stats")
    float AttackRate = 1.0f; // Ataques por segundo

    UFUNCTION(BlueprintCallable, Category = "Tower")
    virtual void UpgradeTower();

protected:
    virtual void BeginPlay() override;
    virtual void Attack();

    UFUNCTION()
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
        UPrimitiveComponent* OtherComp, int32 OtherBodyIndex,
        bool bFromSweep, const FHitResult& SweepResult);

    FTIMERHANDLE AttackTimerHandle;
};