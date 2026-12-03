// WidgetBlueprintGeneratedClass SubUI_Item.SubUI_Item_C
// Size: 0x94b (Inherited: 0x860)
struct USubUI_Item_C : UHUDItemPanel {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x860(0x08)
	struct UWidgetAnimation* BackPack_Progress_Anim; // 0x868(0x08)
	struct UWidgetAnimation* BackPack_Anim; // 0x870(0x08)
	struct UImage* Img_Change; // 0x878(0x08)
	struct UImage* Img_Head; // 0x880(0x08)
	struct UImage* Img_Open; // 0x888(0x08)
	struct USolarImage* Img_ShieldREBG; // 0x890(0x08)
	struct USolarImage* Img_Speed_Loop; // 0x898(0x08)
	struct UImage* Img_Talent; // 0x8a0(0x08)
	struct USolarAdapterWidget* Panel_Backpack_KeyMapping; // 0x8a8(0x08)
	struct UCanvasPanel* Panel_BackpackSetting; // 0x8b0(0x08)
	struct UCanvasPanel* Panel_Capacity; // 0x8b8(0x08)
	struct UCanvasPanel* Panel_Consume; // 0x8c0(0x08)
	struct UCanvasPanel* Panel_Recom; // 0x8c8(0x08)
	struct UCanvasPanel* Panel_TalentSetting; // 0x8d0(0x08)
	struct UProgressBar* ProgressBar_Lv; // 0x8d8(0x08)
	struct USolarAdapterWidget* SolarAdapterWidget_Recommend; // 0x8e0(0x08)
	struct UCanvasPanel* SubUI_Root; // 0x8e8(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Backpack_M; // 0x8f0(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Reco_M; // 0x8f8(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_Talent_M; // 0x900(0x08)
	struct UUI_KeyPrompt_C* UI_KeyPrompt_UseMedicine_M; // 0x908(0x08)
	bool PendingExpUpdate; // 0x910(0x01)
	char pad_911[0x3]; // 0x911(0x03)
	float DisplayExpRatio; // 0x914(0x04)
	struct UCurveFloat* UpdateExpRatioCurve; // 0x918(0x08)
	float BlendStartExpRatio; // 0x920(0x04)
	int32_t RecomType; // 0x924(0x04)
	int32_t ConsumeTye; // 0x928(0x04)
	int32_t QuickItem; // 0x92c(0x04)
	bool IsAll; // 0x930(0x01)
	bool IsFold; // 0x931(0x01)
	char pad_932[0x6]; // 0x932(0x06)
	struct UImage* Img_Change_1; // 0x938(0x08)
	struct UImage* Img_Change_2; // 0x940(0x08)
	bool IsSpeed; // 0x948(0x01)
	bool IsAddSpeed; // 0x949(0x01)
	enum class EInteractionBuffState Buff State; // 0x94a(0x01)

	void Destruct(); // Function SubUI_Item.SubUI_Item_C.Destruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	void Construct(); // Function SubUI_Item.SubUI_Item_C.Construct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0xe0f340
	struct FString GetModuleName(); // Function SubUI_Item.SubUI_Item_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SequenceEvent__ENTRYPOINTSubUI_Item_1(); // Function SubUI_Item.SubUI_Item_C.SequenceEvent__ENTRYPOINTSubUI_Item_1 // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetItemSpeed(enum class EInteractionBuffState BuffState); // Function SubUI_Item.SubUI_Item_C.SetItemSpeed // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetFold(bool IsFold); // Function SubUI_Item.SubUI_Item_C.SetFold // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetConsume(int32_t ConsumeNumber); // Function SubUI_Item.SubUI_Item_C.SetConsume // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetRecom(int32_t RecomType); // Function SubUI_Item.SubUI_Item_C.SetRecom // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLevelAndExpChanged(); // Function SubUI_Item.SubUI_Item_C.OnLevelAndExpChanged // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ResetLevelAndExpDisplayToCurrent(); // Function SubUI_Item.SubUI_Item_C.ResetLevelAndExpDisplayToCurrent // (Event|Protected|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateLevelExpDisplay(); // Function SubUI_Item.SubUI_Item_C.UpdateLevelExpDisplay // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnLevelUpAnimFinished(); // Function SubUI_Item.SubUI_Item_C.OnLevelUpAnimFinished // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetExpRatio(float Ratio); // Function SubUI_Item.SubUI_Item_C.SetExpRatio // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void BindEventToSetWidgetVisibility(); // Function SubUI_Item.SubUI_Item_C.BindEventToSetWidgetVisibility // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnWidgetVisibilitySet(struct UObject* Publisher, struct UObject* Payload, struct TArray<struct FString>& MetaData); // Function SubUI_Item.SubUI_Item_C.OnWidgetVisibilitySet // (HasOutParms|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void UpdateExpRatioByAnim(); // Function SubUI_Item.SubUI_Item_C.UpdateExpRatioByAnim // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function SubUI_Item.SubUI_Item_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnInitialized(); // Function SubUI_Item.SubUI_Item_C.OnInitialized // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void UpdateImgStyle(); // Function SubUI_Item.SubUI_Item_C.UpdateImgStyle // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void BP_UpdateBuffType(enum class EInteractionBuffState BuffState); // Function SubUI_Item.SubUI_Item_C.BP_UpdateBuffType // (Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_SubUI_Item(int32_t EntryPoint); // Function SubUI_Item.SubUI_Item_C.ExecuteUbergraph_SubUI_Item // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

