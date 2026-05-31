// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FacadeNivel.generated.h"

class AFacadeEscenario;
class ABonus;
class AEnemigo;

UCLASS()
class NAVESUSFX2026_API AFacadeNivel : public AActor
{
	GENERATED_BODY()

public:
	AFacadeNivel();

	// Unico punto de entrada que usa el GameMode
	void InicializarNivel();

protected:
	virtual void BeginPlay() override;

private:
	// Subsistemas internos — el GameMode no sabe que existen
	AFacadeEscenario* Escenario;
	ABonus* BonusDelNivel;
	TArray<AEnemigo*> Enemigos;

	void InicializarBonus();
	void SpawnearEnemigos();
};
