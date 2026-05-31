// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FacadeEscenario.generated.h"

class AGeneradorLaberinto;

UCLASS()
class NAVESUSFX2026_API AFacadeEscenario : public AActor
{
	GENERATED_BODY()

public:
	AFacadeEscenario();

	// Interfaz publica del Facade — el exterior solo llama estos dos metodos
	void ConfigurarEscenario();
	void LimpiarEscenario();

protected:
	virtual void BeginPlay() override;

private:
	// Subsistema interno — nadie fuera de este facade necesita saber que existe
	AGeneradorLaberinto* Generador;
};
