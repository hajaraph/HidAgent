// Class NPSDK.NPSDK
// Size: 0x48 (Inherited: 0x28)
struct UNPSDK : UObject {
	char pad_28[0x20]; // 0x28(0x20)

	void OnRecvTokResultNotify(struct FString Data); // Function NPSDK.NPSDK.OnRecvTokResultNotify // (Final|Native|Public|BlueprintCallable) // @ game+0x10f8e50
	void OnRecvConfigNotify(struct FString Data); // Function NPSDK.NPSDK.OnRecvConfigNotify // (Final|Native|Public|BlueprintCallable) // @ game+0x10f8db0
	int32_t NPHtpSetRoleInfo(struct FString BusinessId, struct FString RoleId, struct FString RoleName, struct FString RoleAccount, struct FString RoleServer, int32_t ServerID, struct FString GameJson); // Function NPSDK.NPSDK.NPHtpSetRoleInfo // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10f8b20
	int32_t NPHtpInit(struct FString ProductID, struct FString GameKey, int32_t ServerType, struct FString Channel); // Function NPSDK.NPSDK.NPHtpInit // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10f8990
	int32_t GetStatus(); // Function NPSDK.NPSDK.GetStatus // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0x10f8970
	struct FString GetMsg(); // Function NPSDK.NPSDK.GetMsg // (Final|Native|Public|BlueprintCallable) // @ game+0x10f88b0
	struct UNPSDK* GetInstance(); // Function NPSDK.NPSDK.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10f8880
	void DestroyInstance(); // Function NPSDK.NPSDK.DestroyInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10f8860
};

// Class NPSDK.NPSDKSettings
// Size: 0x40 (Inherited: 0x38)
struct UNPSDKSettings : UDeveloperSettings {
	bool bEnableNPSDK; // 0x38(0x01)
	char pad_39[0x7]; // 0x39(0x07)
};

