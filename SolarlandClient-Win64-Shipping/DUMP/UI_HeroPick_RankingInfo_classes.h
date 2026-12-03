// WidgetBlueprintGeneratedClass UI_HeroPick_RankingInfo.UI_HeroPick_RankingInfo_C
// Size: 0x638 (Inherited: 0x608)
struct UUI_HeroPick_RankingInfo_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UUI_Component_Ranking_C* Ranking; // 0x610(0x08)
	struct USizeBox* SizeBox_Ranking; // 0x618(0x08)
	struct USolarTextBlock* Txt_PlayerInfo; // 0x620(0x08)
	float RankingSize_Mobolie; // 0x628(0x04)
	float RankingSize_PC; // 0x62c(0x04)
	int32_t TextSize_Mobolie; // 0x630(0x04)
	int32_t TextSize_PC; // 0x634(0x04)

	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_HeroPick_RankingInfo.UI_HeroPick_RankingInfo_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HeroPick_RankingInfo(int32_t EntryPoint); // Function UI_HeroPick_RankingInfo.UI_HeroPick_RankingInfo_C.ExecuteUbergraph_UI_HeroPick_RankingInfo // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

