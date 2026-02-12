#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "GameEnums.h"
#include "InteractionInterface.generated.h"

UINTERFACE(MinimalAPI)
class UInteractionInterface : public UInterface
{
    GENERATED_BODY()
};

class YOURPROJECT_API IInteractionInterface
{
    GENERATED_BODY()

public:

    UFUNCTION(BlueprintNativeEvent, BlueprintCallable)
    void AddInteractable(bool bAdd, AActor* Interactable);

    UFUNCTION(BlueprintNativeEvent, BlueprintCallable)
    void OnInteracted(EInteractType Type);
};
