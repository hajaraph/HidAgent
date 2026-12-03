// WidgetBlueprintGeneratedClass UI_Component_Hover_Square_0px.UI_Component_Hover_Square_0px_C
// Size: 0x6a0 (Inherited: 0x608)
struct UUI_Component_Hover_Square_0px_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Hover_BackUp; // 0x610(0x08)
	struct UWidgetAnimation* Anim_Hover; // 0x618(0x08)
	struct UNamedSlot* Content; // 0x620(0x08)
	struct UImage* Img_Frame_Hover; // 0x628(0x08)
	struct UImage* Img_Frame_Sel; // 0x630(0x08)
	struct UImage* Img_Glow_Hover; // 0x638(0x08)
	struct UCanvasPanel* Panel_Hover; // 0x640(0x08)
	bool Hover; // 0x648(0x01)
	bool Select; // 0x649(0x01)
	char pad_64A[0x2]; // 0x64a(0x02)
	float MobileBorderWidth; // 0x64c(0x04)
	float PCBorderWidth; // 0x650(0x04)
	bool HightLightSound; // 0x654(0x01)
	char pad_655[0x3]; // 0x655(0x03)
	float OuterSize; // 0x658(0x04)
	struct FLinearColor SelFrameColor; // 0x65c(0x10)
	struct FLinearColor HoverFrameColor; // 0x66c(0x10)
	bool SizeToContent; // 0x67c(0x01)
	bool bCloseHover; // 0x67d(0x01)
	char pad_67E[0x2]; // 0x67e(0x02)
	struct FMulticastInlineDelegate OnMouseEnterDispatcher; // 0x680(0x10)
	struct FMulticastInlineDelegate OnMouseLeaveDispatcher; // 0x690(0x10)

	void ConstructSetHover(bool IsHovered); // Function UI_Component_Hover_Square_0px.UI_Component_Hover_Square_0px_C.ConstructSetHover // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetOpen(bool bOpen); // Function UI_Component_Hover_Square_0px.UI_Component_Hover_Square_0px_C.SetOpen // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSizeToContent(bool SizeToContent); // Function UI_Component_Hover_Square_0px.UI_Component_Hover_Square_0px_C.SetSizeToContent // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetSelect(bool Select); // Function UI_Component_Hover_Square_0px.UI_Component_Hover_Square_0px_C.SetSelect // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetHover(bool Hover); // Function UI_Component_Hover_Square_0px.UI_Component_Hover_Square_0px_C.SetHover // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Hover_Square_0px.UI_Component_Hover_Square_0px_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnMouseEnter(struct FGeometry MyGeometry, struct FPointerEvent& MouseEvent); // Function UI_Component_Hover_Square_0px.UI_Component_Hover_Square_0px_C.OnMouseEnter // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void OnMouseLeave(struct FPointerEvent& MouseEvent); // Function UI_Component_Hover_Square_0px.UI_Component_Hover_Square_0px_C.OnMouseLeave // (BlueprintCosmetic|Event|Public|HasOutParms|BlueprintEvent) // @ game+0x5764a50
	void ReceivePlatformLayout(enum class USolarWidgetLayoutType InLayoutType); // Function UI_Component_Hover_Square_0px.UI_Component_Hover_Square_0px_C.ReceivePlatformLayout // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Hover_Square_0px(int32_t EntryPoint); // Function UI_Component_Hover_Square_0px.UI_Component_Hover_Square_0px_C.ExecuteUbergraph_UI_Component_Hover_Square_0px // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
	void OnMouseLeaveDispatcher__DelegateSignature(); // Function UI_Component_Hover_Square_0px.UI_Component_Hover_Square_0px_C.OnMouseLeaveDispatcher__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void OnMouseEnterDispatcher__DelegateSignature(); // Function UI_Component_Hover_Square_0px.UI_Component_Hover_Square_0px_C.OnMouseEnterDispatcher__DelegateSignature // (Public|Delegate|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
};

