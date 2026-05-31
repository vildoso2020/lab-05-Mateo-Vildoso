// Fill out your copyright notice in the Description page of Project Settings.

#include "FacadeNivel.h"
#include "FacadeEscenario.h"
#include "Bonus.h"
#include "Enemigo.h"
#include "EnemigoAnimal.h"
#include "Engine/World.h"

AFacadeNivel::AFacadeNivel()
{
	PrimaryActorTick.bCanEverTick = false;
	Escenario = nullptr;
	BonusDelNivel = nullptr;
}

void AFacadeNivel::BeginPlay()
{
	Super::BeginPlay();
}

void AFacadeNivel::InicializarNivel()
{
	if (!GetWorld()) return;

	// Paso 1: entorno fisico (bloques y laberinto)
	Escenario = GetWorld()->SpawnActor<AFacadeEscenario>(
		AFacadeEscenario::StaticClass(),
		FVector::ZeroVector,
		FRotator::ZeroRotator
	);
	if (Escenario)
		Escenario->ConfigurarEscenario();
	else
		UE_LOG(LogTemp, Error, TEXT("FacadeNivel: Fallo al crear FacadeEscenario."));

	// Paso 2: sistema de bonus (singleton, una sola instancia real)
	InicializarBonus();

	// Paso 3: enemigos del nivel
	SpawnearEnemigos();

	UE_LOG(LogTemp, Warning, TEXT("FacadeNivel: Nivel inicializado correctamente."));
}

void AFacadeNivel::InicializarBonus()
{
	BonusDelNivel = ABonus::GetInstancia(GetWorld());
	if (BonusDelNivel)
		UE_LOG(LogTemp, Warning, TEXT("FacadeNivel: Bonus en (%f, %f, %f)."),
			BonusDelNivel->GetActorLocation().X,
			BonusDelNivel->GetActorLocation().Y,
			BonusDelNivel->GetActorLocation().Z);
	else
		UE_LOG(LogTemp, Error, TEXT("FacadeNivel: Fallo al obtener Bonus."));
}

void AFacadeNivel::SpawnearEnemigos()
{
	AEnemigoAnimal* Enemigo = GetWorld()->SpawnActor<AEnemigoAnimal>(
		AEnemigoAnimal::StaticClass(),
		FVector::ZeroVector,
		FRotator::ZeroRotator
	);
	if (Enemigo)
	{
		Enemigos.Add(Enemigo);
		UE_LOG(LogTemp, Warning, TEXT("FacadeNivel: EnemigoAnimal spawneado."));
	}
	else
	{
		UE_LOG(LogTemp, Error, TEXT("FacadeNivel: Fallo al spawnear EnemigoAnimal."));
	}
}

