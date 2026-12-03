// ScriptStruct WidgetCarousel.WidgetCarouselNavigationBarStyle
// Size: 0xfd0 (Inherited: 0x08)
struct FWidgetCarouselNavigationBarStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FSlateBrush HighlightBrush; // 0x10(0x120)
	struct FButtonStyle LeftButtonStyle; // 0x130(0x4e0)
	struct FButtonStyle CenterButtonStyle; // 0x610(0x4e0)
	struct FButtonStyle RightButtonStyle; // 0xaf0(0x4e0)
};

// ScriptStruct WidgetCarousel.WidgetCarouselNavigationButtonStyle
// Size: 0x730 (Inherited: 0x08)
struct FWidgetCarouselNavigationButtonStyle : FSlateWidgetStyle {
	char pad_8[0x8]; // 0x08(0x08)
	struct FButtonStyle InnerButtonStyle; // 0x10(0x4e0)
	struct FSlateBrush NavigationButtonLeftImage; // 0x4f0(0x120)
	struct FSlateBrush NavigationButtonRightImage; // 0x610(0x120)
};

