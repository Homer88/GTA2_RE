#ifndef ____AudioManager_H_
#define ____AudioManager_H_

#include <windows.h>

class AudioManager {
public:
	bool	Status;
	byte	filder_0x98;
	byte	filder_0x1450;
	bool	Sound3D;
	unsigned int count;

	AudioManager();
	int InitArray();
	void DefauntParam();

    // 0x004107B0
    int SetupEngineRevSound(void);
    // 0x00410A70
    int PlayEngineSound(void);
    // 0x00410AC0
    int SetupEngineAccelSound(void);
    // 0x00410B10
    int PlayEngineGearSound(void);
    // 0x00410BB0
    int InitSoundInstance(void);
    // 0x00410C40
    int SetupCarEngineSound(void);
    // 0x00410C80
    int InitSoundInstance2(void);
    // 0x00410CC0
    int InitSoundSample(void);
    // 0x00410D20
    int SetupCarSirenSound(void);
    // 0x00410D70
    int InitSoundSample2(void);
    // 0x00410DC0
    int InitSoundSample3(void);
    // 0x00410EE0 IDA/BN AudioManager::Handler_0EE0: if (a1==17) return 14; return (a2!=0)+14.
    static int Handler_0EE0(int a1, char a2);
    // 0x00410F00 IDA/BN AudioManager::Handler_0F00: car model -> engine sound group.
    static int Handler_0F00(int a1);
    // 0x00411120 IDA/BN AudioManager::Handler_1120: car model -> siren flag.
    static char Handler_1120(int a1);
    // 0x004110D0
    int SetCarEmergencySound(void);
    // 0x004111B0
    int SetCarEngineSound(void);
    // 0x00411210
    int SetCarIdleSound(void);
    // 0x00411250
    int SetEngineSoundHz(void);
    // 0x004112B0
    int StartAmbientSound(void);
    // 0x004112F0
    int StopAmbientSound(void);
    // 0x00411310
    int SetAmbientSound(void);
    // 0x004116B0
    int IsSoundInRange(void);
    // 0x004116F0
    int UpdateSoundVolume(void);
    // 0x00411730
    int ComputeSoundScreenPos(void);
    // 0x00411A40
    int GetSoundId(void);
    // 0x00411A50
    int PlayRadio(void);
    // 0x00411D20
    int UpdateVehicleSound(void);
    // 0x00412010
    int PlayWarningSound(void);
    // 0x004130D0
    int SetCarEngineSoundTurret(void);
    // 0x004134F0
    int PlayCarEngineSoundLocal(void);
    // 0x00413AD0
    int SetCarEngineVoice(void);
    // 0x00413D40
    int SetCarEngineModelSound(void);
    // 0x00413DF0
    int ComputeSoundIndexForCar(void);
    // 0x004143B0
    int UpdateCarSounds(void);
    // 0x00414780 void __thiscall
    void ProcessState4Sound(int arg0,int arg1);  // (gm) ������: GetGangCar -> ProcessState4Sound
    // 0x00414BC0
    int PlayCarModelSound(void);
    // 0x00414E50
    int PlayVehicleEngineSound(void);
    // 0x00414FA0
    int PlayCarSound(void);
    // 0x004150E0
    int SetEngineSoundByModel(void);
    // 0x00415520
    int PlayEngineSoundValidated(void);
    // 0x00415BE0
    int PlayIdleSound(void);
    // 0x00415BF0
    int PlaySpecialSound1(void);
    // 0x00415C30
    int PlaySpecialSound2(void);
    // 0x00415DF0
    int SetupCarSound(void);
    // 0x00415EF0
    int HandleEventType(void);
    // 0x00415F90
    int ProcessEventList(void);
    // 0x004162C0
    int DispatchElementSfx(void);
    // 0x004163A0
    int ProcessElement(void);
    // 0x004164D0
    int Shutdown(void);
    // 0x00416570
    char* ExtractBaseName(char* FileName);
    // 0x004165E0
    int SetSFXVol(void);
    // 0x00416630
    int IsInitialised(void);
    // 0x004166E0
    int GetRandomPitchOffset(void);
    // 0x00416750
    int ResetElement(void);
    // 0x00416780
    int AgeSoundElements(void);
    // 0x004167C0
    int AddChannel(void);
    // 0x00416890
    int CalcSampleVolume(void);
    // 0x004168E0
    int SetSfxPosition(void);
    // 0x004169A0
    int ResetChannelSlots(void);
    // 0x00416B20
    int RefreshRandomSeeds(void);
    // 0x00416C10
    int StopStream(void);
    // 0x00416D30
    int PlayStream(char* FileName);
    // 0x00416D60
    int ResetChannelLists(void);
    // 0x00416DA0
    int CalcVolume(void);
    // 0x00416E50
    int Calc3DPan(void);
    // 0x00417030
    int ProcessAllElements(void);
    // 0x004171A0
    int QueueSoundEffect(void);
    // 0x00417260
    int MaintainActiveSfx(void);
    // 0x00417410
    int UpdateSfxChannels(void);
    // 0x00417CE0
    int Update3DVolumes(void);
    // 0x00417DB0
    int AllocateSoundElement(void);
    // 0x00417EA0
    int UpdateSfx(void);
    // 0x00418100
    int PlayRandomSfx(void);
    // 0x004181E0
    int SetupObjectSfx(void);
    // 0x0041A3C0
    int SetupSpriteSfx(void);
    // 0x0041B030
    int RouteObjectSfx(void);
    // 0x0041B090 IDA/BN/port: return dword [this+0xC], port field_C.
    // Proof-backed raw read; no new field/layout change; no RE call sites.
    int GetChannelGroup(void);
    // 0x0041B0D0
    int HandlePedSpeech(void);
    // 0x0041B7B0
    int AddPedSfx(void);
    // 0x0041BF60
    int ResetRadioQueue(void);
    // 0x0041BF90
    int QueueRadioPhrase(void);
    // 0x0041C000
    int PlayNextRadioPhrase(void);
    // 0x0041C0D0
    int GetRadioQueueSpace(void);
    // 0x0041C100
    int QueueStaticResponse(void);
    // 0x0041C150
    int GetMapDistrict(void);
    // 0x0041C200
    int ResetRadio(void);
    // 0x0041C240
    int QueueDirectionPhrase(void);
    // 0x0041C350
    int QueueVehiclePhrase(void);
    // 0x0041C5A0
    int QueuePatrolPhrase(void);
    // 0x0041C600
    int UpdatePoliceRadio(void);
    // 0x0041CCA0
    int AddWeaponSfx(void);
    // 0x004B1BD0
    int UpdateMusicStream(void);
    // 0x004B1D40
    int UpdateSoundCounters(void);
    // 0x004B1D80
    int ResetAudioState(void);
    // 0x004B1E00
    int FindBufferBySound(void);
    // 0x004B1E40
    int UpdateEngineSound(void);
    // 0x004B2420
    int SelectNextSound(void);
    // 0x004B2510
    int IsSpecialCarModel(void);
    // 0x004B25A0
    int IsTransportOrCargo(void);
    // 0x004B25D0
    int UpdateStreamPlayback(void);
    // 0x004B2830
    int SelectCarSound(void);
    // 0x004B2AD0
    int UpdateCarSoundVolume(void);
    // 0x004B2CD0
    int SetEngineSoundState(void);
    // 0x004B2D50
    int TickStreams(void);
    // 0x004B2F20
    int InitializeStreams(void);


// ==== ������ ��� �� gm ====
    // 17 �������
    // 0x004123C0: AudioManager::ProcessCarSound
    void ProcessCarSound();
    // 0x00412680: AudioManager::ProcessTurretSound
    void ProcessTurretSound();
    // 0x00412830: AudioManager::ProcessTurretFireSound
    void ProcessTurretFireSound();
    // 0x00412A20: AudioManager::ProcessPedImpactSound
    void ProcessPedImpactSound();
    // 0x00412BD0: AudioManager::ProcessTurretLoopSound
    void ProcessTurretLoopSound();
    // 0x00412D80: AudioManager::ProcessTurretAmbientSound
    void ProcessTurretAmbientSound();
    // 0x00412EB0: AudioManager::ProcessAttachmentSound
    void ProcessAttachmentSound();
    // 0x00412FE0: AudioManager::PlayScreechSound
    void PlayScreechSound();
    // 0x00413160: AudioManager::ProcessCarAmbientSound
    void ProcessCarAmbientSound();
    // 0x004139A0: AudioManager::ProcessMissionSound
    void ProcessMissionSound();
    // 0x00413BD0: AudioManager::ProcessEngineDamageSound
    void ProcessEngineDamageSound();
    // 0x00414030: AudioManager::ProcessTurretAimSound
    void ProcessTurretAimSound();
    // 0x00414200: AudioManager::ProcessTurretShotSound
    void ProcessTurretShotSound();
    // 0x004148D0: AudioManager::ProcessPlayerEventSound
    void ProcessPlayerEventSound();
    // 0x004156C0: AudioManager::ProcessTurretActiveSound
    void ProcessTurretActiveSound();
    // 0x00415A90: AudioManager::UpdateCarAudio
    void UpdateCarAudio();
    // 0x00416BF0: AudioManager::ProcessIfActive
    void ProcessIfActive();
};
extern AudioManager* gAudioManager;
#endif // !____AudioManager_H_

