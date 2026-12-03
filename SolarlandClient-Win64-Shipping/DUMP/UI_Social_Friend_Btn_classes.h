// WidgetBlueprintGeneratedClass UI_Social_Friend_Btn.UI_Social_Friend_Btn_C
// Size: 0x652 (Inherited: 0x608)
struct UUI_Social_Friend_Btn_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_Bg; // 0x610(0x08)
	struct USolarTextBlock* Txt_Decs; // 0x618(0x08)
	struct UUI_Component_Friend_C* UI_Component_Friend; // 0x620(0x08)
	enum class E_Type_Friends Type_Friend; // 0x628(0x01)
	enum class E_Type_FriendHover HoverType; // 0x629(0x01)
	bool Text; // 0x62a(0x01)
	bool IsPC; // 0x62b(0x01)
	bool IsTeam; // 0x62c(0x01)
	char pad_62D[0x3]; // 0x62d(0x03)
	float IconPaddingSize; // 0x630(0x04)
	bool IsRelationship; // 0x634(0x01)
	char pad_635[0x3]; // 0x635(0x03)
	float BtnPaddingLR; // 0x638(0x04)
	float BtnPaddingTB; // 0x63c(0x04)
	struct FMulticastInlineDelegate OnTypeChanged; // 0x640(0x10)
	bool IsDecs; // 0x650(0x01)
	bool IsBG; // 0x651(0x01)

	void InitWidgetCopy(struct FString InPlayerID, bool InIsBotAI); // Function UI_Social_Friend_Btn.UI_Social_Friend_Btn_C.InitWidgetCopy // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	struct FString GetModuleName(); // Function UI_Social_Friend_Btn.UI_Social_Friend_Btn_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void SetBg(bool IsBG); // Function UI_Social_Friend_Btn.UI_Social_Friend_Btn_C.SetBg // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetDecs(bool IsDecs); // Function UI_Social_Friend_Btn.UI_Social_Friend_Btn_C.SetDecs // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetIsRelationship(bool Index); // Function UI_Social_Friend_Btn.UI_Social_Friend_Btn_C.SetIsRelationship // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void InitWidget(struct FString InPlayerID, bool InIsBotAI); // Function UI_Social_Friend_Btn.UI_Social_Friend_Btn_C.InitWidget // (Public|BlueprintCallable|BlueprintEvent) // @ game+0xe0f340
	void SetTypeFriend(); // Function UI_Social_Friend_Btn.UI_Social_Friend_Btn_C.SetTypeFriend // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Social_Friend_Btn.UI_Social_Friend_Btn_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Social_Friend_Btn(int32_t EntryPoint); // Function UI_Social_Friend_Btn.UI_Social_Friend_Btn_C.ExecuteUbergraph_UI_Social_Friend_Btn // (Final|UbergraphFunction) // @ game+0x5764a50
	void OnTypeChanged__DelegateSignature(enum class E_Type_Friends FriendType); // Function UI_Social_Friend_Btn.UI_Social_Friend_Btn_C.OnTypeChanged__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

