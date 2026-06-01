// Buildable/ABuildableLowWall.cpp
#include "ABuildableLowWall.h"
#include "Components/StaticMeshComponent.h"
#include "Components/BoxComponent.h"
#include "Tower/ATowerBase.h"
#include "Manager/AGameFacade.h"        // ? Cambia la ruta si tu facade está en otra carpeta

ABuildableLowWall::ABuildableLowWall()
{
    PrimaryActorTick.bCanEverTick = false;

    // ==================== Mesh del Muro ====================
    MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("WallMesh"));
    RootComponent = MeshComponent;

    MeshComponent->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
    MeshComponent->SetCollisionObjectType(ECC_WorldStatic);
    MeshComponent->SetCollisionResponseToAllChannels(ECR_Block);
    MeshComponent->SetGenerateOverlapEvents(false);

    // ==================== Área de Construcción ====================
    BuildArea = CreateDefaultSubobject<UBoxComponent>(TEXT("BuildArea"));
    BuildArea->SetupAttachment(RootComponent);
    BuildArea->SetBoxExtent(FVector(130.f, 130.f, 60.f));
    BuildArea->SetRelativeLocation(FVector(0.f, 0.f, 40.f));
    BuildArea->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
    BuildArea->SetCollisionObjectType(ECC_WorldDynamic);
    BuildArea->SetCollisionResponseToAllChannels(ECR_Ignore);
}

void ABuildableLowWall::BeginPlay()
{
    Super::BeginPlay();
}

void ABuildableLowWall::OnConstruction(const FTransform& Transform)
{
    Super::OnConstruction(Transform);
}

FVector ABuildableLowWall::GetBuildLocation() const
{
    return GetActorLocation() + FVector(0.f, 0.f, BuildHeightOffset);
}

bool ABuildableLowWall::CanBuildTower() const
{
    return bIsBuildable;
}

bool ABuildableLowWall::BuildTowerOnTop(TSubclassOf<ATowerBase> TowerClass)
{
    if (!CanBuildTower() || !TowerClass)
    {
        return false;
    }

    UWorld* World = GetWorld();
    if (!World) return false;

    AGameFacade* Facade = Cast<AGameFacade>(World->GetAuthGameMode()->FindActorByClass(AGameFacade::StaticClass()));
    if (!Facade)
    {
        UE_LOG(LogTemp, Warning, TEXT("GameFacade no encontrado!"));
        return false;
    }

    FVector SpawnLocation = GetBuildLocation();
    return Facade->BuildTower(TowerClass, SpawnLocation);
}