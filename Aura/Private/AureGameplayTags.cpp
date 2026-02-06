#include "AureGameplayTags.h"
#include "GameplayTagsManager.h"

FAuraGameplayTags FAuraGameplayTags::GameplayTags;

void FAuraGameplayTags::InitializeNativeGameplayTags()
{
#pragma region Vital Attributes
    GameplayTags.Attributes_Vital_Health = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Vital.Health"),
        FString("Represents the unit's health points. If it reaches zero, the unit dies.")
    );
    
    GameplayTags.Attributes_Vital_Mana = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Vital.Mana"),
        FString("Resource used for casting spells and abilities.")
    );
#pragma endregion
    
#pragma region Primary Attributes
    GameplayTags.Attributes_Primary_Strength = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Primary.Strength"), 
        FString("Increases melee damage and improves block chance.")
    );
    
    GameplayTags.Attributes_Primary_Intelligence = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Primary.Intelligence"), 
        FString("Enhances spell power and mana regeneration.")
    );
    
    GameplayTags.Attributes_Primary_Resilience = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Primary.Resilience"),
        FString("Reduces incoming critical hit damage and improves defensive capabilities.")
    );
    
    GameplayTags.Attributes_Primary_Vigor = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Primary.Vigor"), 
        FString("Increases maximum health and improves health regeneration.")
    );
    #pragma endregion

#pragma region Secondary Attributes
    GameplayTags.Attributes_Secondary_Armor = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Secondary.Armor"), 
        FString("Reduces damage taken and improves block chance.")
    );
    
    GameplayTags.Attributes_Secondary_ArmorPenetration = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Secondary.ArmorPenetration"), 
        FString("Ignores a percentage of the target's armor when dealing physical damage.")
    );
    
    GameplayTags.Attributes_Secondary_BlockChance = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Secondary.BlockChance"), 
        FString("Chance to block incoming attacks, reducing their damage.")
    );
    
    GameplayTags.Attributes_Secondary_CriticalHitChance = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Secondary.CriticalHitChance"), 
        FString("Chance to land a critical hit, dealing increased damage.")
    );
    
    GameplayTags.Attributes_Secondary_CriticalHitResistance = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Secondary.CriticalHitResistance"), 
        FString("Reduces the chance of receiving a critical hit.")
    );
    
    GameplayTags.Attributes_Secondary_CriticalHitDamage = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Secondary.CriticalHitDamage"), 
        FString("Increases the damage dealt when landing a critical hit.")
    );
    
    GameplayTags.Attributes_Secondary_HealthRegeneration = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Secondary.HealthRegeneration"), 
        FString("Restores health over time.")
    );

    GameplayTags.Attributes_Secondary_ManaRegeneration = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Secondary.ManaRegeneration"), 
        FString("Restores mana over time.")
    );
    
    GameplayTags.Attributes_Secondary_MaxHealth = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Secondary.MaxHealth"), 
        FString("Determines the maximum amount of health a unit can have.")
    );
    
    GameplayTags.Attributes_Secondary_MaxMana = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("Attributes.Secondary.MaxMana"), 
        FString("Determines the maximum amount of mana a unit can have.")
    );
#pragma endregion

#pragma region InputTags
    GameplayTags.InputTag_LMB = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("InputTags.LMB"),
        FString("Input Tag for left mouse button")
    );

    GameplayTags.InputTag_RMB = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("InputTags.RMB"),
        FString("Input Tag for right mouse button")
    );

    GameplayTags.InputTag_1 = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("InputTags.1"),
        FString("Input Tag for input 1")
    );

    GameplayTags.InputTag_2 = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("InputTags.2"),
        FString("Input Tag for input 2")
    );

    GameplayTags.InputTag_3 = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("InputTags.3"),
        FString("Input Tag for input 3")
    );

    GameplayTags.InputTag_4 = UGameplayTagsManager::Get().AddNativeGameplayTag(
        FName("InputTags.4"),
        FString("Input Tag for input 4")
    );
#pragma endregion
}
