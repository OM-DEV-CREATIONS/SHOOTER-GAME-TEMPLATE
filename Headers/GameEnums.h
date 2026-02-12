#pragma once

#include "CoreMinimal.h"
#include "GameEnums.generated.h"

UENUM(BlueprintType)
enum class EInteractType : uint8
{
    Pickup,
    Talk,
    Open,
    General
};

UENUM(BlueprintType)
enum class EItemSlot : uint8
{
    Primary,
    Secondary,
    Sidearm
};

UENUM(BlueprintType)
enum class EWeaponAction : uint8
{
    WeaponFiring,
    CharacterFiring,
    WeaponReloading,
    CharacterReloading,
    Equip,
    Unequip,
    Melee
};
