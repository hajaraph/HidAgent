// Class OnlineSubsystemSteam.SteamAuthComponentModuleInterface
// Size: 0x28 (Inherited: 0x28)
struct USteamAuthComponentModuleInterface : UHandlerComponentFactory {
};

// Class OnlineSubsystemSteam.SteamNetConnection
// Size: 0x1bf8 (Inherited: 0x1bf0)
struct USteamNetConnection : UIpConnection {
	bool bIsPassthrough; // 0x1bf0(0x01)
	char pad_1BF1[0x7]; // 0x1bf1(0x07)
};

// Class OnlineSubsystemSteam.SteamNetDriver
// Size: 0x7e0 (Inherited: 0x7d8)
struct USteamNetDriver : UIpNetDriver {
	char pad_7D8[0x8]; // 0x7d8(0x08)
};

