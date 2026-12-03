// WidgetBlueprintGeneratedClass UI_HUD_CustomizedNotice.UI_HUD_CustomizedNotice_C
// Size: 0x950 (Inherited: 0x8b8)
struct UUI_HUD_CustomizedNotice_C : UUICustomNoticeLayerWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x8b8(0x08)
	struct UCanvasPanel* BigNoticePanel; // 0x8c0(0x08)
	struct UCanvasPanel* CanvasPanel_All; // 0x8c8(0x08)
	struct UCanvasPanel* CustomPostionPanel; // 0x8d0(0x08)
	struct UCanvasPanel* EquipReplaceNoticePanel; // 0x8d8(0x08)
	struct UCanvasPanel* ExpShowPanel; // 0x8e0(0x08)
	struct UCanvasPanel* GlobalKillNoticePanel; // 0x8e8(0x08)
	struct UVerticalBox* ItemPanel; // 0x8f0(0x08)
	struct UCanvasPanel* KillEffectNoticePanel; // 0x8f8(0x08)
	struct UCanvasPanel* LeftPanel; // 0x900(0x08)
	struct UCanvasPanel* LikePopWindowPanel; // 0x908(0x08)
	struct UCanvasPanel* MediumNoticePanel; // 0x910(0x08)
	struct UCanvasPanel* PickUpNoticePanel; // 0x918(0x08)
	struct UOverlay* RightPanel; // 0x920(0x08)
	struct USafeZone* SafeZone_Notice; // 0x928(0x08)
	struct UCanvasPanel* SmallNoticePanel; // 0x930(0x08)
	struct UVerticalBox* SpecialPanel; // 0x938(0x08)
	struct UCanvasPanel* TaskNoticePanel; // 0x940(0x08)
	struct UCanvasPanel* WeaponExpNoticePanel; // 0x948(0x08)

	void OnBackpackHUDVisibilityChanged_EA9BDE05415AE621F5077BBD2F8061BA(bool bVisible); // DelegateFunction UI_HUD_CustomizedNotice.UI_HUD_CustomizedNotice_C.OnBackpackHUDVisibilityChanged_EA9BDE05415AE621F5077BBD2F8061BA // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void OnBackpackHUDVisibilityChanged_AB0B5FE44599F90D3C713986931C2E20(bool bVisible); // DelegateFunction UI_HUD_CustomizedNotice.UI_HUD_CustomizedNotice_C.OnBackpackHUDVisibilityChanged_AB0B5FE44599F90D3C713986931C2E20 // (MulticastDelegate|Public|Delegate) // @ game+0xe00ac0
	void Destruct(); // Function UI_HUD_CustomizedNotice.UI_HUD_CustomizedNotice_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void OnNoticeLayerSetCallLua(); // Function UI_HUD_CustomizedNotice.UI_HUD_CustomizedNotice_C.OnNoticeLayerSetCallLua // (Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function UI_HUD_CustomizedNotice.UI_HUD_CustomizedNotice_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function UI_HUD_CustomizedNotice.UI_HUD_CustomizedNotice_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void OnPaint(struct FPaintContext& Context); // Function UI_HUD_CustomizedNotice.UI_HUD_CustomizedNotice_C.OnPaint // (BlueprintCosmetic|Event|Public|HasOutParms|HasDefaults|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void Tick(struct FGeometry MyGeometry, float InDeltaTime); // Function UI_HUD_CustomizedNotice.UI_HUD_CustomizedNotice_C.Tick // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void InitNoticePanel(); // Function UI_HUD_CustomizedNotice.UI_HUD_CustomizedNotice_C.InitNoticePanel // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_HUD_CustomizedNotice(int32_t EntryPoint); // Function UI_HUD_CustomizedNotice.UI_HUD_CustomizedNotice_C.ExecuteUbergraph_UI_HUD_CustomizedNotice // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

