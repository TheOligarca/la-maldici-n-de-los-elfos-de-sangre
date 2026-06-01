// Projectile/AFlechaBallesta.h
#pragma once

#include "CoreMinimal.h"
#include "AProjectileBase.h"          // ← Intenta primero esta versión (sin carpeta)
#include "AFlechaBallesta.generated.h"

UCLASS()
class TOWERDEFENSE_API AFlechaBallesta : public AProjectileBase
{
    GENERATED_BODY()

public:
    AFlechaBallesta();
};