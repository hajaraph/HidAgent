// Class UIParticleSystem.ParticleSystemWidget
// Size: 0x170 (Inherited: 0x140)
struct UParticleSystemWidget : UWidget {
	struct UParticleSystem* ParticleSystemTemplate; // 0x140(0x08)
	bool bReactivate; // 0x148(0x01)
	bool bActiveSysWhenInit; // 0x149(0x01)
	char pad_14A[0x6]; // 0x14a(0x06)
	struct UParticleSystemComponent* WorldParticleComponent; // 0x150(0x08)
	struct AActor* WorldParticleActor; // 0x158(0x08)
	char pad_160[0x10]; // 0x160(0x10)

	void SetReactivate(bool bActivateAndReset); // Function UIParticleSystem.ParticleSystemWidget.SetReactivate // (Final|Native|Public|BlueprintCallable) // @ game+0xb44ac0
	void ActivateParticles(bool bActive, bool bReset); // Function UIParticleSystem.ParticleSystemWidget.ActivateParticles // (Final|Native|Public|BlueprintCallable) // @ game+0xb449f0
};

// Class UIParticleSystem.UIParticleComponent
// Size: 0x890 (Inherited: 0x890)
struct UUIParticleComponent : UParticleSystemComponent {
};

// Class UIParticleSystem.UIParticleActor
// Size: 0x2e0 (Inherited: 0x2e0)
struct AUIParticleActor : AActor {
};

