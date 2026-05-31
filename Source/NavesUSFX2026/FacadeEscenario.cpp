// Fill out your copyright notice in the Description page of Project Settings.

#include "FacadeEscenario.h"
#include "GeneradorLaberinto.h"
#include "Bloque.h"
#include "Engine/World.h"

AFacadeEscenario::AFacadeEscenario()
{
	PrimaryActorTick.bCanEverTick = false;
	Generador = nullptr;
}

void AFacadeEscenario::BeginPlay()
{
	Super::BeginPlay();
}

void AFacadeEscenario::ConfigurarEscenario()
{
	if (!GetWorld()) return;

	Generador = GetWorld()->SpawnActor<AGeneradorLaberinto>(
		AGeneradorLaberinto::StaticClass(),
		FVector::ZeroVector,
		FRotator::ZeroRotator
	);

	if (Generador)
	{
		Generador->CrearBloquesEnEscena();
		UE_LOG(LogTemp, Warning, TEXT("FacadeEscenario: Escenario listo con %d bloques."), Generador->TABloques.Num());
	}
	else
	{
		UE_LOG(LogTemp, Error, TEXT("FacadeEscenario: Fallo al crear GeneradorLaberinto."));
	}
}

void AFacadeEscenario::LimpiarEscenario()
{
	if (!Generador) return;

	for (ABloque* Bloque : Generador->TABloques)
	{
		if (IsValid(Bloque))
			Bloque->Destroy();
	}
	Generador->TABloques.Empty();
	Generador->Destroy();
	Generador = nullptr;

	UE_LOG(LogTemp, Warning, TEXT("FacadeEscenario: Escenario limpiado."));
}

