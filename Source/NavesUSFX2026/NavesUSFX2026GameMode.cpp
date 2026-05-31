// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesUSFX2026GameMode.h"
#include "NavesUSFX2026Pawn.h"
#include "FacadeNivel.h"
#include "Engine/World.h"

ANavesUSFX2026GameMode::ANavesUSFX2026GameMode()
{
	DefaultPawnClass = ANavesUSFX2026Pawn::StaticClass();
	Nivel = nullptr;
}

void ANavesUSFX2026GameMode::BeginPlay()
{
	Super::BeginPlay();

	Nivel = GetWorld()->SpawnActor<AFacadeNivel>(
		AFacadeNivel::StaticClass(),
		FVector::ZeroVector,
		FRotator::ZeroRotator
	);

	if (Nivel)
		Nivel->InicializarNivel();
	else
		UE_LOG(LogTemp, Error, TEXT("GameMode: No se pudo crear FacadeNivel."));
}
