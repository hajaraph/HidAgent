// BlueprintGeneratedClass BP_GeneralInteractionListConfig.BP_GeneralInteractionListConfig_C
// Size: 0x260 (Inherited: 0x30)
struct UBP_GeneralInteractionListConfig_C : UGeneralInteractionButtonConfigDataAsset {
	struct TMap<struct FGameplayTag, enum class E_Interact_Type> TagToInteactType; // 0x30(0x50)
	struct TMap<enum class E_Interact_Type, enum class E_Interact_Type> NormalToBuff; // 0x80(0x50)
	struct TMap<enum class E_Interact_Type, enum class E_Interact_Type> BuffToNormal; // 0xd0(0x50)
	struct TMap<struct FGameplayTag, struct FBPS_InteractionButtonViewConfig> InteractionConfig; // 0x120(0x50)
	struct TMap<enum class E_Interact_Type, struct FGameplayTag> InteractTypeMapTag; // 0x170(0x50)
	struct TMap<struct FGameplayTag, struct FGameplayTag> NormalToBuffNew; // 0x1c0(0x50)
	struct TMap<struct FGameplayTag, struct FGameplayTag> BuffToNormalNew; // 0x210(0x50)
};

