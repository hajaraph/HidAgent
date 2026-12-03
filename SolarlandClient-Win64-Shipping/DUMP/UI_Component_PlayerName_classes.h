// WidgetBlueprintGeneratedClass UI_Component_PlayerName.UI_Component_PlayerName_C
// Size: 0x9f8 (Inherited: 0x608)
struct UUI_Component_PlayerName_C : UUIComponentPlayerName {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarTextBlock* Txt_PlayerName; // 0x610(0x08)
	struct FS_VIP_TxtInfo DefaultTxtInfo; // 0x618(0xa8)
	enum class E_Type_PlayerName_Vip_Color Vip_State; // 0x6c0(0x01)
	char pad_6C1[0x7]; // 0x6c1(0x07)
	struct TMap<enum class E_Type_PlayerName_Vip_Color, struct FS_VIP_TxtInfo> VIP_TxtInfos; // 0x6c8(0x50)
	bool Cheater; // 0x718(0x01)
	char pad_719[0x7]; // 0x719(0x07)
	struct FS_VIP_TxtInfo CheatTxtInfo; // 0x720(0xa8)
	bool Killed; // 0x7c8(0x01)
	char pad_7C9[0x7]; // 0x7c9(0x07)
	struct FS_VIP_TxtInfo KilledTxtInfo; // 0x7d0(0xa8)
	bool bSpecialSelf; // 0x878(0x01)
	char pad_879[0x7]; // 0x879(0x07)
	struct FS_VIP_TxtInfo SpecialSelfTxtInfo; // 0x880(0xa8)
	struct FS_VIP_TxtInfo CurTxtInfo; // 0x928(0xa8)
	struct FText DefaultText; // 0x9d0(0x18)
	struct TArray<struct FS_VIP_TxtInfo> VIP_TxtInfoArray; // 0x9e8(0x10)

	void SetIsKilled(bool IsKilled); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.SetIsKilled // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetIsCheater(bool bCheater); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.SetIsCheater // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetVipStyle(enum class E_Type_PlayerName_Vip_Color VIP_Type); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.SetVipStyle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPlayerNameAndStyle(struct FString NickName, bool bCheat, enum class E_Type_PlayerName_Vip_Color VIP_Type, bool bKilled); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.SetPlayerNameAndStyle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPlayerName(struct FString NickName); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.SetPlayerName // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetDefaultStyle(bool bSpecialSelf); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.SetDefaultStyle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetNameStyle(bool bCheater, enum class E_Type_PlayerName_Vip_Color Vip_State, bool bKilled); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.SetNameStyle // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void Construct(); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReSize(); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.ReSize // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdatePlayerNameAndStyle(struct FString NickName, char VipType, bool bCheat, bool bKilled); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.UpdatePlayerNameAndStyle // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetText(struct FString Content); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.SetText // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetTextColorAndOpacity(struct FSlateColor InColor); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.SetTextColorAndOpacity // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetStyle(char VipType, bool bCheat, bool bKilled); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.SetStyle // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetDeath(bool bDeath); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.SetDeath // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetVip(char VipType); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.SetVip // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetCheater(bool bCheat); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.SetCheater // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void SetIsSpecialSelf(bool bSelfStyle); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.SetIsSpecialSelf // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_PlayerName(int32_t EntryPoint); // Function UI_Component_PlayerName.UI_Component_PlayerName_C.ExecuteUbergraph_UI_Component_PlayerName // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

