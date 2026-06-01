// Buildable/ABuildableLowWall.h
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ABuildableLowWall.generated.h"

UCLASS()
class TOWERDEFENSE_API ABuildableLowWall : public AActor
{
    GENERATED_BODY()

public:
    ABuildableLowWall();

    /** Componente visual del muro */
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Buildable")
    class UStaticMeshComponent* MeshComponent;

    /** Área donde se puede construir encima del muro */
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Buildable")
    class UBoxComponent* BuildArea;

    /** Si es true, se puede construir torres aquí */
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Buildable")
    bool bIsBuildable = true;

    /** Altura donde se spawnea la torre encima del muro */
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Buildable")
    float BuildHeightOffset = 55.f;

    UFUNCTION(BlueprintCallable, Category = "Buildable")
    FVector GetBuildLocation() const;

    UFUNCTION(BlueprintCallable, Category = "Buildable")
    bool CanBuildTower() const;

    UFUNCTION(BlueprintCallable, Category = "Buildable")
    bool BuildTowerOnTop(TSubclassOf<class ATowerBase> TowerClass);

protected:
    virtual void BeginPlay() override;
    virtual void OnConstruction(const FTransform& Transform) override;
};