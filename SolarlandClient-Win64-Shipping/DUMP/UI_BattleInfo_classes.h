// WidgetBlueprintGeneratedClass UI_BattleInfo.UI_BattleInfo_C
// Size: 0x86d (Inherited: 0x7e0)
struct UUI_BattleInfo_C : UUINoticeGlobalKill {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x7e0(0x08)
	struct UWidgetAnimation* Anim_Exit; // 0x7e8(0x08)
	struct UWidgetAnimation* Common_Anim; // 0x7f0(0x08)
	struct UWidgetAnimation* Special_Anim; // 0x7f8(0x08)
	struct UUI_Component_HUDBlur_C* Blur_BattleInfo; // 0x800(0x08)
	struct UImage* Image_45; // 0x808(0x08)
	struct UImage* Img_Bg_Common; // 0x810(0x08)
	struct UImage* Img_Revenge; // 0x818(0x08)
	struct UImage* Img_Shutdown; // 0x820(0x08)
	struct USizeBox* KillLeader; // 0x828(0x08)
	struct USolarImage* KillType; // 0x830(0x08)
	struct USizeBox* Revenge; // 0x838(0x08)
	struct USizeBox* Shutdown; // 0x840(0x08)
	struct USizeBox* SizeBox_EnemyBoss; // 0x848(0x08)
	struct USizeBox* SizeBox_KillIcon; // 0x850(0x08)
	struct USizeBox* SizeBox_Weapon; // 0x858(0x08)
	struct UImage* WeaponType; // 0x860(0x08)
	int32_t swticher_num; // 0x868(0x04)
	bool Vip_Color; // 0x86c(0x01)

	struct UWidgetAnimation* GetExitAnimation(); // Function UI_BattleInfo.UI_BattleInfo_C.GetExitAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct UWidgetAnimation* GetEnterAnimation(); // Function UI_BattleInfo.UI_BattleInfo_C.GetEnterAnimation // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetIconColor(); // Function UI_BattleInfo.UI_BattleInfo_C.SetIconColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_BattleInfo.UI_BattleInfo_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_BattleInfo.UI_BattleInfo_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_BattleInfo(int32_t EntryPoint); // Function UI_BattleInfo.UI_BattleInfo_C.ExecuteUbergraph_UI_BattleInfo // (Final|UbergraphFunction) // @ game+0x5764a50
};

