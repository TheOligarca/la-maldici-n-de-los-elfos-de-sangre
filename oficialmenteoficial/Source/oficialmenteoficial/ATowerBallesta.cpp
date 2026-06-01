// Tower/ATowerBallesta.cpp
#include "ATowerBallesta.h"
#include "Projectile/AProjectileBase.h"
#include "Enemy/AEnemyBase.h"

ATowerBallesta::ATowerBallesta()
{
    GoldCost = 80;
    AttackDamage = 50.f;
    AttackRate = 1.2f;
    AttackRange = 1100.f;
}

void ATowerBallesta::BeginPlay()
{
    Super::BeginPlay();
    GetWorldTimerManager().SetTimer(AttackTimerHandle, this, &ATowerBallesta::Attack, 1.0f / AttackRate, true);
}

void ATowerBallesta::Attack()
{
    TArray<AActor*> Overlapping;
    DetectionSphere->GetOverlappingActors(Overlapping, AEnemyBase::StaticClass());

    AEnemyBase* Target = nullptr;
    float MinDist = FLT_MAX;

    for (AActor* Actor : Overlapping)
    {
        if (AEnemyBase* Enemy = Cast<AEnemyBase>(Actor))
        {
            float Dist = FVector::DistSquared(GetActorLocation(), Enemy->GetActorLocation());
            if (Dist < MinDist)
            {
                MinDist = Dist;
                Target = Enemy;
            }
        }
    }

    if (Target && ArrowClass)
    {
        FVector SpawnLoc = GetActorLocation() + FVector(0.f, 0.f, 80.f);
        AProjectileBase* Projectile = GetWorld()->SpawnActor<AProjectileBase>(
            ArrowClass, SpawnLoc, (Target->GetActorLocation() - SpawnLoc).Rotation());

        if (Projectile) Projectile->SetDamage(AttackDamage);
    }
}