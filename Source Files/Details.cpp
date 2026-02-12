#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "GameEnums.h"
#include "ItemStructs.generated.h"

USTRUCT(BlueprintType)
struct FItemStats
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    float Damage = 25.f;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    float Range = 10000.f;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    int32 MaxAmmo = 30;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    float FireRate = 0.15f;
};

USTRUCT(BlueprintType)
struct FWeaponSFX
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    TMap<EWeaponAction, USoundBase*> Sounds;
};

USTRUCT(BlueprintType)
struct FWeaponVFX
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    TMap<EWeaponAction, UNiagaraSystem*> Effects;
};

USTRUCT(BlueprintType)
struct FWeaponMontages
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    TMap<EWeaponAction, UAnimMontage*> Montages;
};

USTRUCT(BlueprintType)
struct FItemDetails : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    FText ItemName;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    FText Description;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    int32 Value;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    UTexture2D* Icon;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    UStaticMesh* PickupMesh;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    EWeaponType WeaponType;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    FItemStats Stats;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    FWeaponSFX SFX;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    FWeaponVFX VFX;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    FWeaponMontages Montages;
};
