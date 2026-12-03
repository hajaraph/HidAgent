// Class SpinePlugin.SpineAtlasAsset
// Size: 0x60 (Inherited: 0x30)
struct USpineAtlasAsset : UPrimaryDataAsset {
	struct TArray<struct UTexture2D*> atlasPages; // 0x30(0x10)
	char pad_40[0x8]; // 0x40(0x08)
	struct FString RawData; // 0x48(0x10)
	struct FName atlasFileName; // 0x58(0x08)
};

// Class SpinePlugin.SpineBoneDriverComponent
// Size: 0x370 (Inherited: 0x350)
struct USpineBoneDriverComponent : USceneComponent {
	struct AActor* Target; // 0x348(0x08)
	struct FString BoneName; // 0x350(0x10)
	bool UseComponentTransform; // 0x360(0x01)
	bool UsePosition; // 0x361(0x01)
	bool UseRotation; // 0x362(0x01)
	bool UseScale; // 0x363(0x01)
	char pad_36C[0x4]; // 0x36c(0x04)

	void BeforeUpdateWorldTransform(struct USpineSkeletonComponent* Skeleton); // Function SpinePlugin.SpineBoneDriverComponent.BeforeUpdateWorldTransform // (Final|Native|Protected) // @ game+0x3b47b20
};

// Class SpinePlugin.SpineBoneFollowerComponent
// Size: 0x370 (Inherited: 0x350)
struct USpineBoneFollowerComponent : USceneComponent {
	struct AActor* Target; // 0x348(0x08)
	struct FString BoneName; // 0x350(0x10)
	bool UseComponentTransform; // 0x360(0x01)
	bool UsePosition; // 0x361(0x01)
	bool UseRotation; // 0x362(0x01)
	bool UseScale; // 0x363(0x01)
	char pad_36C[0x4]; // 0x36c(0x04)
};

// Class SpinePlugin.TrackEntry
// Size: 0x90 (Inherited: 0x28)
struct UTrackEntry : UObject {
	struct FMulticastInlineDelegate animationStart; // 0x28(0x10)
	struct FMulticastInlineDelegate AnimationInterrupt; // 0x38(0x10)
	struct FMulticastInlineDelegate AnimationEvent; // 0x48(0x10)
	struct FMulticastInlineDelegate AnimationComplete; // 0x58(0x10)
	struct FMulticastInlineDelegate animationEnd; // 0x68(0x10)
	struct FMulticastInlineDelegate AnimationDispose; // 0x78(0x10)
	char pad_88[0x8]; // 0x88(0x08)

	void SetTrackTime(float trackTime); // Function SpinePlugin.TrackEntry.SetTrackTime // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4b1b0
	void SetTrackEnd(float trackEnd); // Function SpinePlugin.TrackEntry.SetTrackEnd // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4b120
	void SetTimeScale(float TimeScale); // Function SpinePlugin.TrackEntry.SetTimeScale // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4b050
	void SetMixTime(float mixTime); // Function SpinePlugin.TrackEntry.SetMixTime // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a5d0
	void SetMixDuration(float mixDuration); // Function SpinePlugin.TrackEntry.SetMixDuration // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a540
	void SetLoop(bool Loop); // Function SpinePlugin.TrackEntry.SetLoop // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a4b0
	void SetEventThreshold(float eventThreshold); // Function SpinePlugin.TrackEntry.SetEventThreshold // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a420
	void SetDrawOrderThreshold(float drawOrderThreshold); // Function SpinePlugin.TrackEntry.SetDrawOrderThreshold // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a1f0
	void SetDelay(float Delay); // Function SpinePlugin.TrackEntry.SetDelay // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a160
	void SetAttachmentThreshold(float attachmentThreshold); // Function SpinePlugin.TrackEntry.SetAttachmentThreshold // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49e80
	void SetAnimationStart(float animationStart); // Function SpinePlugin.TrackEntry.SetAnimationStart // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49af0
	void SetAnimationLast(float animationLast); // Function SpinePlugin.TrackEntry.SetAnimationLast // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49a60
	void SetAnimationEnd(float animationEnd); // Function SpinePlugin.TrackEntry.SetAnimationEnd // (Final|Native|Public|BlueprintCallable) // @ game+0x3b499d0
	void SetAlpha(float Alpha); // Function SpinePlugin.TrackEntry.SetAlpha // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49640
	bool isValidAnimation(); // Function SpinePlugin.TrackEntry.isValidAnimation // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4b500
	float GetTrackTime(); // Function SpinePlugin.TrackEntry.GetTrackTime // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48df0
	int32_t GetTrackIndex(); // Function SpinePlugin.TrackEntry.GetTrackIndex // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48da0
	float GetTrackEnd(); // Function SpinePlugin.TrackEntry.GetTrackEnd // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48d50
	float GetTimeScale(); // Function SpinePlugin.TrackEntry.GetTimeScale // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48d00
	float GetMixTime(); // Function SpinePlugin.TrackEntry.GetMixTime // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48850
	float GetMixDuration(); // Function SpinePlugin.TrackEntry.GetMixDuration // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48800
	bool GetLoop(); // Function SpinePlugin.TrackEntry.GetLoop // (Final|Native|Public|BlueprintCallable) // @ game+0x3b487b0
	float GetEventThreshold(); // Function SpinePlugin.TrackEntry.GetEventThreshold // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48760
	float GetDrawOrderThreshold(); // Function SpinePlugin.TrackEntry.GetDrawOrderThreshold // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48710
	float GetDelay(); // Function SpinePlugin.TrackEntry.GetDelay // (Final|Native|Public|BlueprintCallable) // @ game+0x3b486c0
	float GetAttachmentThreshold(); // Function SpinePlugin.TrackEntry.GetAttachmentThreshold // (Final|Native|Public|BlueprintCallable) // @ game+0x3b481f0
	float GetAnimationStart(); // Function SpinePlugin.TrackEntry.GetAnimationStart // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48000
	struct FString getAnimationName(); // Function SpinePlugin.TrackEntry.getAnimationName // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4b3b0
	float GetAnimationLast(); // Function SpinePlugin.TrackEntry.GetAnimationLast // (Final|Native|Public|BlueprintCallable) // @ game+0x3b47fb0
	float GetAnimationEnd(); // Function SpinePlugin.TrackEntry.GetAnimationEnd // (Final|Native|Public|BlueprintCallable) // @ game+0x3b47f60
	float getAnimationDuration(); // Function SpinePlugin.TrackEntry.getAnimationDuration // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4b360
	float GetAlpha(); // Function SpinePlugin.TrackEntry.GetAlpha // (Final|Native|Public|BlueprintCallable) // @ game+0x3b47d10
};

// Class SpinePlugin.SpineSkeletonComponent
// Size: 0x130 (Inherited: 0xd8)
struct USpineSkeletonComponent : UActorComponent {
	struct USpineAtlasAsset* Atlas; // 0xd8(0x08)
	struct USpineSkeletonDataAsset* SkeletonData; // 0xe0(0x08)
	struct FMulticastInlineDelegate BeforeUpdateWorldTransform; // 0xe8(0x10)
	struct FMulticastInlineDelegate AfterUpdateWorldTransform; // 0xf8(0x10)
	char pad_108[0x28]; // 0x108(0x28)

	void UpdateWorldTransform(); // Function SpinePlugin.SpineSkeletonComponent.UpdateWorldTransform // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4b320
	void SetToSetupPose(); // Function SpinePlugin.SpineSkeletonComponent.SetToSetupPose // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4b0e0
	void SetSlotsToSetupPose(); // Function SpinePlugin.SpineSkeletonComponent.SetSlotsToSetupPose // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4af10
	void SetSlotColor(struct FString SlotName, struct FColor Color); // Function SpinePlugin.SpineSkeletonComponent.SetSlotColor // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3b4ade0
	bool SetSkins(struct TArray<struct FString>& SkinNames); // Function SpinePlugin.SpineSkeletonComponent.SetSkins // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x3b4ac20
	bool SetSkin(struct FString SkinName); // Function SpinePlugin.SpineSkeletonComponent.SetSkin // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4aa20
	void SetScaleY(float ScaleY); // Function SpinePlugin.SpineSkeletonComponent.SetScaleY // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a920
	void SetScaleX(float ScaleX); // Function SpinePlugin.SpineSkeletonComponent.SetScaleX // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a820
	void SetBoneWorldPosition(struct FString BoneName, struct FVector& Position); // Function SpinePlugin.SpineSkeletonComponent.SetBoneWorldPosition // (Final|Native|Public|HasOutParms|HasDefaults|BlueprintCallable) // @ game+0x3b4a030
	void SetBonesToSetupPose(); // Function SpinePlugin.SpineSkeletonComponent.SetBonesToSetupPose // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a120
	bool SetAttachment(struct FString SlotName, struct FString attachmentName); // Function SpinePlugin.SpineSkeletonComponent.SetAttachment // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49b80
	bool HasSlot(struct FString SlotName); // Function SpinePlugin.SpineSkeletonComponent.HasSlot // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49440
	bool HasSkin(struct FString SkinName); // Function SpinePlugin.SpineSkeletonComponent.HasSkin // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49240
	bool HasBone(struct FString BoneName); // Function SpinePlugin.SpineSkeletonComponent.HasBone // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49040
	bool HasAnimation(struct FString AnimationName); // Function SpinePlugin.SpineSkeletonComponent.HasAnimation // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48e40
	void GetSlots(struct TArray<struct FString>& Slots); // Function SpinePlugin.SpineSkeletonComponent.GetSlots // (Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure) // @ game+0x3b48b00
	void GetSkins(struct TArray<struct FString>& Skins); // Function SpinePlugin.SpineSkeletonComponent.GetSkins // (Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure) // @ game+0x3b48960
	float GetScaleY(); // Function SpinePlugin.SpineSkeletonComponent.GetScaleY // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48900
	float GetScaleX(); // Function SpinePlugin.SpineSkeletonComponent.GetScaleX // (Final|Native|Public|BlueprintCallable) // @ game+0x3b488a0
	struct FTransform GetBoneWorldTransform(struct FString BoneName); // Function SpinePlugin.SpineSkeletonComponent.GetBoneWorldTransform // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3b48310
	void GetBones(struct TArray<struct FString>& Bones); // Function SpinePlugin.SpineSkeletonComponent.GetBones // (Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure) // @ game+0x3b483e0
	void GetAnimations(struct TArray<struct FString>& Animations); // Function SpinePlugin.SpineSkeletonComponent.GetAnimations // (Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure) // @ game+0x3b48050
	float getAnimationDuration(struct FString AnimationName); // Function SpinePlugin.SpineSkeletonComponent.getAnimationDuration // (Final|Native|Public|BlueprintCallable) // @ game+0x3b47d60
};

// Class SpinePlugin.SpineSkeletonAnimationComponent
// Size: 0x230 (Inherited: 0x130)
struct USpineSkeletonAnimationComponent : USpineSkeletonComponent {
	struct FMulticastInlineDelegate animationStart; // 0x130(0x10)
	struct FMulticastInlineDelegate AnimationInterrupt; // 0x140(0x10)
	struct FMulticastInlineDelegate AnimationEvent; // 0x150(0x10)
	struct FMulticastInlineDelegate AnimationComplete; // 0x160(0x10)
	struct FMulticastInlineDelegate animationEnd; // 0x170(0x10)
	struct FMulticastInlineDelegate AnimationDispose; // 0x180(0x10)
	struct FString PreviewAnimation; // 0x190(0x10)
	struct FString PreviewSkin; // 0x1a0(0x10)
	char pad_1B0[0x8]; // 0x1b0(0x08)
	struct TSet<struct UTrackEntry*> trackEntries; // 0x1b8(0x50)
	bool bAutoPlaying; // 0x208(0x01)
	char pad_209[0x27]; // 0x209(0x27)

	void SetTimeScale(float TimeScale); // Function SpinePlugin.SpineSkeletonAnimationComponent.SetTimeScale // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4af50
	void SetPlaybackTime(float InPlaybackTime, bool bCallDelegates); // Function SpinePlugin.SpineSkeletonAnimationComponent.SetPlaybackTime // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a660
	struct UTrackEntry* SetEmptyAnimation(int32_t TrackIndex, float mixDuration); // Function SpinePlugin.SpineSkeletonAnimationComponent.SetEmptyAnimation // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a280
	void SetAutoPlay(bool bInAutoPlays); // Function SpinePlugin.SpineSkeletonAnimationComponent.SetAutoPlay // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49f10
	struct UTrackEntry* SetAnimation(int32_t TrackIndex, struct FString AnimationName, bool Loop); // Function SpinePlugin.SpineSkeletonAnimationComponent.SetAnimation // (Final|Native|Public|BlueprintCallable) // @ game+0x3b496d0
	float GetTimeScale(); // Function SpinePlugin.SpineSkeletonAnimationComponent.GetTimeScale // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48ca0
	struct UTrackEntry* GetCurrent(int32_t TrackIndex); // Function SpinePlugin.SpineSkeletonAnimationComponent.GetCurrent // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48580
	void ClearTracks(); // Function SpinePlugin.SpineSkeletonAnimationComponent.ClearTracks // (Final|Native|Public|BlueprintCallable) // @ game+0x3b47cd0
	void ClearTrack(int32_t TrackIndex); // Function SpinePlugin.SpineSkeletonAnimationComponent.ClearTrack // (Final|Native|Public|BlueprintCallable) // @ game+0x3b47bb0
	struct UTrackEntry* AddEmptyAnimation(int32_t TrackIndex, float mixDuration, float Delay); // Function SpinePlugin.SpineSkeletonAnimationComponent.AddEmptyAnimation // (Final|Native|Public|BlueprintCallable) // @ game+0x3b47900
	struct UTrackEntry* AddAnimation(int32_t TrackIndex, struct FString AnimationName, bool Loop, float Delay); // Function SpinePlugin.SpineSkeletonAnimationComponent.AddAnimation // (Final|Native|Public|BlueprintCallable) // @ game+0x3b47580
};

// Class SpinePlugin.SpineSkeletonDataAsset
// Size: 0xf8 (Inherited: 0x28)
struct USpineSkeletonDataAsset : UObject {
	float DefaultMix; // 0x28(0x04)
	char pad_2C[0x4]; // 0x2c(0x04)
	struct TArray<struct FSpineAnimationStateMixData> MixData; // 0x30(0x10)
	struct TArray<struct FString> Bones; // 0x40(0x10)
	struct TArray<struct FString> Slots; // 0x50(0x10)
	struct TArray<struct FString> Skins; // 0x60(0x10)
	struct TArray<struct FString> Animations; // 0x70(0x10)
	struct TArray<struct FString> Events; // 0x80(0x10)
	struct TArray<char> RawData; // 0x90(0x10)
	struct FName skeletonDataFileName; // 0xa0(0x08)
	char pad_A8[0x50]; // 0xa8(0x50)
};

// Class SpinePlugin.SpineSkeletonRendererComponent
// Size: 0xa30 (Inherited: 0x770)
struct USpineSkeletonRendererComponent : UProceduralMeshComponent {
	struct UMaterialInterface* NormalBlendMaterial; // 0x768(0x08)
	struct UMaterialInterface* AdditiveBlendMaterial; // 0x770(0x08)
	struct UMaterialInterface* MultiplyBlendMaterial; // 0x778(0x08)
	struct UMaterialInterface* ScreenBlendMaterial; // 0x780(0x08)
	struct TArray<struct UMaterialInstanceDynamic*> atlasNormalBlendMaterials; // 0x788(0x10)
	struct TArray<struct UMaterialInstanceDynamic*> atlasAdditiveBlendMaterials; // 0x798(0x10)
	struct TArray<struct UMaterialInstanceDynamic*> atlasMultiplyBlendMaterials; // 0x7a8(0x10)
	struct TArray<struct UMaterialInstanceDynamic*> atlasScreenBlendMaterials; // 0x7b8(0x10)
	float DepthOffset; // 0x7c8(0x04)
	struct FName TextureParameterName; // 0x7cc(0x08)
	struct FLinearColor Color; // 0x7d4(0x10)
	bool bCreateCollision; // 0x7e4(0x01)
	char pad_7ED[0x1eb]; // 0x7ed(0x1eb)
	struct TArray<struct FVector> Vertices; // 0x9d8(0x10)
	struct TArray<int32_t> Indices; // 0x9e8(0x10)
	struct TArray<struct FVector> Normals; // 0x9f8(0x10)
	struct TArray<struct FVector2D> UVs; // 0xa08(0x10)
	struct TArray<struct FColor> Colors; // 0xa18(0x10)
	char pad_A28[0x8]; // 0xa28(0x08)
};

// Class SpinePlugin.SpineWidget
// Size: 0x750 (Inherited: 0x140)
struct USpineWidget : UWidget {
	struct FString InitialSkin; // 0x140(0x10)
	struct USpineAtlasAsset* Atlas; // 0x150(0x08)
	struct USpineSkeletonDataAsset* SkeletonData; // 0x158(0x08)
	struct UMaterialInterface* NormalBlendMaterial; // 0x160(0x08)
	struct UMaterialInterface* AdditiveBlendMaterial; // 0x168(0x08)
	struct UMaterialInterface* MultiplyBlendMaterial; // 0x170(0x08)
	struct UMaterialInterface* ScreenBlendMaterial; // 0x178(0x08)
	struct FName TextureParameterName; // 0x180(0x08)
	float DepthOffset; // 0x188(0x04)
	struct FLinearColor Color; // 0x18c(0x10)
	char pad_19C[0x4]; // 0x19c(0x04)
	struct FSlateBrush Brush; // 0x1a0(0x120)
	struct FMulticastInlineDelegate BeforeUpdateWorldTransform; // 0x2c0(0x10)
	struct FMulticastInlineDelegate AfterUpdateWorldTransform; // 0x2d0(0x10)
	struct FMulticastInlineDelegate animationStart; // 0x2e0(0x10)
	struct FMulticastInlineDelegate AnimationInterrupt; // 0x2f0(0x10)
	struct FMulticastInlineDelegate AnimationEvent; // 0x300(0x10)
	struct FMulticastInlineDelegate AnimationComplete; // 0x310(0x10)
	struct FMulticastInlineDelegate animationEnd; // 0x320(0x10)
	struct FMulticastInlineDelegate AnimationDispose; // 0x330(0x10)
	char pad_340[0x40]; // 0x340(0x40)
	struct TArray<struct UMaterialInstanceDynamic*> atlasNormalBlendMaterials; // 0x380(0x10)
	char pad_390[0x50]; // 0x390(0x50)
	struct TArray<struct UMaterialInstanceDynamic*> atlasAdditiveBlendMaterials; // 0x3e0(0x10)
	char pad_3F0[0x50]; // 0x3f0(0x50)
	struct TArray<struct UMaterialInstanceDynamic*> atlasMultiplyBlendMaterials; // 0x440(0x10)
	char pad_450[0x50]; // 0x450(0x50)
	struct TArray<struct UMaterialInstanceDynamic*> atlasScreenBlendMaterials; // 0x4a0(0x10)
	char pad_4B0[0x240]; // 0x4b0(0x240)
	struct TSet<struct UTrackEntry*> trackEntries; // 0x6f0(0x50)
	bool bAutoPlaying; // 0x740(0x01)
	char pad_741[0xf]; // 0x741(0x0f)

	void UpdateWorldTransform(); // Function SpinePlugin.SpineWidget.UpdateWorldTransform // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4b340
	void Tick(float DeltaTime, bool CallDelegates); // Function SpinePlugin.SpineWidget.Tick // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4b240
	void SetToSetupPose(); // Function SpinePlugin.SpineWidget.SetToSetupPose // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4b100
	void SetTimeScale(float TimeScale); // Function SpinePlugin.SpineWidget.SetTimeScale // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4afd0
	void SetSlotsToSetupPose(); // Function SpinePlugin.SpineWidget.SetSlotsToSetupPose // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4af30
	bool SetSkins(struct TArray<struct FString>& SkinNames); // Function SpinePlugin.SpineWidget.SetSkins // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0x3b4ad00
	bool SetSkin(struct FString SkinName); // Function SpinePlugin.SpineWidget.SetSkin // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4ab20
	void SetScaleY(float ScaleY); // Function SpinePlugin.SpineWidget.SetScaleY // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a9a0
	void SetScaleX(float ScaleX); // Function SpinePlugin.SpineWidget.SetScaleX // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a8a0
	void SetPlaybackTime(float InPlaybackTime, bool bCallDelegates); // Function SpinePlugin.SpineWidget.SetPlaybackTime // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a740
	struct UTrackEntry* SetEmptyAnimation(int32_t TrackIndex, float mixDuration); // Function SpinePlugin.SpineWidget.SetEmptyAnimation // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a350
	void SetBonesToSetupPose(); // Function SpinePlugin.SpineWidget.SetBonesToSetupPose // (Final|Native|Public|BlueprintCallable) // @ game+0x3b4a140
	void SetAutoPlay(bool bInAutoPlays); // Function SpinePlugin.SpineWidget.SetAutoPlay // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49fa0
	bool SetAttachment(struct FString SlotName, struct FString attachmentName); // Function SpinePlugin.SpineWidget.SetAttachment // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49d00
	struct UTrackEntry* SetAnimation(int32_t TrackIndex, struct FString AnimationName, bool Loop); // Function SpinePlugin.SpineWidget.SetAnimation // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49850
	bool HasSlot(struct FString SlotName); // Function SpinePlugin.SpineWidget.HasSlot // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49540
	bool HasSkin(struct FString SkinName); // Function SpinePlugin.SpineWidget.HasSkin // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49340
	bool HasBone(struct FString BoneName); // Function SpinePlugin.SpineWidget.HasBone // (Final|Native|Public|BlueprintCallable) // @ game+0x3b49140
	bool HasAnimation(struct FString AnimationName); // Function SpinePlugin.SpineWidget.HasAnimation // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48f40
	float GetTimeScale(); // Function SpinePlugin.SpineWidget.GetTimeScale // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48cd0
	void GetSlots(struct TArray<struct FString>& Slots); // Function SpinePlugin.SpineWidget.GetSlots // (Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure) // @ game+0x3b48bd0
	void GetSkins(struct TArray<struct FString>& Skins); // Function SpinePlugin.SpineWidget.GetSkins // (Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure) // @ game+0x3b48a30
	float GetScaleY(); // Function SpinePlugin.SpineWidget.GetScaleY // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48930
	float GetScaleX(); // Function SpinePlugin.SpineWidget.GetScaleX // (Final|Native|Public|BlueprintCallable) // @ game+0x3b488d0
	struct UTrackEntry* GetCurrent(int32_t TrackIndex); // Function SpinePlugin.SpineWidget.GetCurrent // (Final|Native|Public|BlueprintCallable) // @ game+0x3b48620
	struct FTransform GetBoneTransform(struct FString BoneName); // Function SpinePlugin.SpineWidget.GetBoneTransform // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0x3b48240
	void GetBones(struct TArray<struct FString>& Bones); // Function SpinePlugin.SpineWidget.GetBones // (Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure) // @ game+0x3b484b0
	void GetAnimations(struct TArray<struct FString>& Animations); // Function SpinePlugin.SpineWidget.GetAnimations // (Final|Native|Public|HasOutParms|BlueprintCallable|BlueprintPure) // @ game+0x3b48120
	float getAnimationDuration(struct FString AnimationName); // Function SpinePlugin.SpineWidget.getAnimationDuration // (Final|Native|Public|BlueprintCallable) // @ game+0x3b47e60
	void ClearTracks(); // Function SpinePlugin.SpineWidget.ClearTracks // (Final|Native|Public|BlueprintCallable) // @ game+0x3b47cf0
	void ClearTrack(int32_t TrackIndex); // Function SpinePlugin.SpineWidget.ClearTrack // (Final|Native|Public|BlueprintCallable) // @ game+0x3b47c40
	struct UTrackEntry* AddEmptyAnimation(int32_t TrackIndex, float mixDuration, float Delay); // Function SpinePlugin.SpineWidget.AddEmptyAnimation // (Final|Native|Public|BlueprintCallable) // @ game+0x3b47a10
	struct UTrackEntry* AddAnimation(int32_t TrackIndex, struct FString AnimationName, bool Loop, float Delay); // Function SpinePlugin.SpineWidget.AddAnimation // (Final|Native|Public|BlueprintCallable) // @ game+0x3b47740
};

