// Level/AMagicalPortal.h
#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AMagicalPortal.generated.h"

UCLASS()
class TOWERDEFENSE_API AMagicalPortal : public AActor
{
    GENERATED_BODY()

public:
    AMagicalPortal();

    UPROPERTY(VisibleAnywhere)
    class UBoxComponent* TriggerBox;

    UFUNCTION()
    void OnEnemyOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
        UPrimitiveComponent* OtherComp, int32 OtherBodyIndex,
        bool bFromSweep, const FHitResult& SweepResult);
};