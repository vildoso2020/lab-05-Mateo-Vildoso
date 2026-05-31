// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "NavesUSFX2026GameMode.generated.h"

class AFacadeNivel;

UCLASS(MinimalAPI)
class ANavesUSFX2026GameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	ANavesUSFX2026GameMode();

protected:
	virtual void BeginPlay() override;

private:
	// El GameMode solo conoce el Facade de nivel — nada mas
	AFacadeNivel* Nivel;
};
