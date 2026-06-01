// Tower/ATotemAvaricia.cpp
#include "ATotemAvaricia.h"

ATotemAvaricia::ATotemAvaricia()
{
    GoldCost = 120;
    AttackDamage = 0.f;
    AttackRate = 0.f;
}

void ATotemAvaricia::BeginPlay()
{
    Super::BeginPlay();
    // Registrar en GameFacade para multiplicador de oro
}

