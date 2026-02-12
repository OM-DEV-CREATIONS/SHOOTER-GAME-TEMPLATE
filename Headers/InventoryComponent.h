#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "ItemStructs.h"
#include "InventoryComponent.generated.h"

UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class YOURPROJECT_API UInventoryComponent : public UActorComponent
{
    GENERATED_BODY()

public:

    UPROPERTY(BlueprintReadOnly)
    TArray<FItemDetails> Inventory;

    UFUNCTION(BlueprintCallable)
    void AddToInventory(const FItemDetails& Item);

    UFUNCTION(BlueprintCallable)
    void RemoveFromInventory(const FItemDetails& Item);

    UFUNCTION(BlueprintCallable)
    void DropItem(const FItemDetails& Item);
};
