#include "AudioManager.h"
#include "../SoundCard/SoundCard.h"

extern SoundCard* gSoundCard;
AudioManager* gAudioManager;

static char gBaseNameBuffer[256];   // размер подберите по оригиналу

// Конструктор (соответствует инициализации в DMAudio::sub_410500 / 0x00410500):
// задаёт значения по умолчанию для полей AudioManager (ранее задавались при
// открытии звуковой системы; у нас объект выделяется в DMAudio::InitAudioManager).
AudioManager::AudioManager() {
	Status      = true;
	filder_0x98 = 0;
	filder_0x1450 = 0;
	Sound3D     = false;
	count       = 0;
}

int AudioManager::InitArray() {
	
	int v3;

	for (int i = 0; i < this->count; ++i){

		v3 = i + 16 * this->filder_0x98;
		//this->gap146[v3 + 3158] = v1;
	}
	//this->gap146[result + 3190] = 0;


	return 0;
}

void AudioManager::DefauntParam() {
	//FIXME
}

    // 0x004107B0


int AudioManager::SetupEngineRevSound(void){
        return 0;
    }


    // 0x00410A70


int AudioManager::PlayEngineSound(void){
        return 0;
    }


    // 0x00410AC0


int AudioManager::SetupEngineAccelSound(void){
        return 0;
    }


    // 0x00410B10


int AudioManager::PlayEngineGearSound(void){
        return 0;
    }


    // 0x00410BB0


int AudioManager::InitSoundInstance(void){
        return 0;
    }


    // 0x00410C40


int AudioManager::SetupCarEngineSound(void){
        return 0;
    }


    // 0x00410C80


int AudioManager::InitSoundInstance2(void){
        return 0;
    }


    // 0x00410CC0


int AudioManager::InitSoundSample(void){
        return 0;
    }


    // 0x00410D20


int AudioManager::SetupCarSirenSound(void){
        return 0;
    }


    // 0x00410D70


int AudioManager::InitSoundSample2(void){
        return 0;
    }


    // 0x00410DC0


int AudioManager::InitSoundSample3(void){
        return 0;
    }


// 0x00410EE0 IDA/BN AudioManager::Handler_0EE0: if (a1==17) return 14; return (a2!=0)+14.
int AudioManager::Handler_0EE0(int a1, char a2) {
    if (a1 == 17)
        return 14;
    return (a2 != 0) + 14;
}

// 0x00410F00 IDA/BN AudioManager::Handler_0F00: car model -> engine sound group.
int AudioManager::Handler_0F00(int a1) {
    switch (a1) {
    case 1: case 2: case 5: case 19: case 22: case 30: case 31: case 38:
    case 44: case 46: case 49: case 53: case 57: case 71: case 83:
        return 18;
    case 3: case 7: case 11: case 17: case 21: case 54: case 63: case 64: case 86:
        return 19;
    case 8: case 13: case 16: case 29: case 36: case 40:
        return 17;
    case 27:
        return 23;
    case 60:
        return 20;
    default:
        return 16;
    }
}

// 0x00411120 IDA/BN AudioManager::Handler_1120: car model -> siren flag.
char AudioManager::Handler_1120(int a1) {
    switch (a1) {
    case 3: case 7: case 11: case 17: case 21: case 58: case 63: case 64: case 86:
        return 1;
    default:
        return 0;
    }
}


    // 0x004110D0


int AudioManager::SetCarEmergencySound(void){
        return 0;
    }


    // 0x004111B0


int AudioManager::SetCarEngineSound(void){
        return 0;
    }


    // 0x00411210


int AudioManager::SetCarIdleSound(void){
        return 0;
    }


    // 0x00411250


int AudioManager::SetEngineSoundHz(void){
        return 0;
    }


    // 0x004112B0


int AudioManager::StartAmbientSound(void){
        return 0;
    }


    // 0x004112F0


int AudioManager::StopAmbientSound(void){
        return 0;
    }


    // 0x00411310


int AudioManager::SetAmbientSound(void){
        return 0;
    }


    // 0x004116B0


int AudioManager::IsSoundInRange(void){
        return 0;
    }


    // 0x004116F0


int AudioManager::UpdateSoundVolume(void){
        return 0;
    }


    // 0x00411730


int AudioManager::ComputeSoundScreenPos(void){
        return 0;
    }


    // 0x00411A40


int AudioManager::GetSoundId(void){
        return 0;
    }


    // 0x00411A50


int AudioManager::PlayRadio(void){
        return 0;
    }


    // 0x00411D20


int AudioManager::UpdateVehicleSound(void){
        return 0;
    }


    // 0x00412010


int AudioManager::PlayWarningSound(void){
        return 0;
    }


    // 0x004130D0


int AudioManager::SetCarEngineSoundTurret(void){
        return 0;
    }


    // 0x004134F0


int AudioManager::PlayCarEngineSoundLocal(void){
        return 0;
    }


    // 0x00413AD0


int AudioManager::SetCarEngineVoice(void){
        return 0;
    }


    // 0x00413D40


int AudioManager::SetCarEngineModelSound(void){
        return 0;
    }


    // 0x00413DF0


int AudioManager::ComputeSoundIndexForCar(void){
        return 0;
    }


    // 0x004143B0


int AudioManager::UpdateCarSounds(void){
        return 0;
    }


    // 0x00414780


void AudioManager::ProcessState4Sound(int arg0,int arg1){

    }


    // 0x00414BC0


int AudioManager::PlayCarModelSound(void){
        return 0;
    }


    // 0x00414E50


int AudioManager::PlayVehicleEngineSound(void){
        return 0;
    }


    // 0x00414FA0


int AudioManager::PlayCarSound(void){
        return 0;
    }


    // 0x004150E0


int AudioManager::SetEngineSoundByModel(void){
        return 0;
    }


    // 0x00415520


int AudioManager::PlayEngineSoundValidated(void){
        return 0;
    }


    // 0x00415BE0


int AudioManager::PlayIdleSound(void){
        return 0;
    }


    // 0x00415BF0


int AudioManager::PlaySpecialSound1(void){
        return 0;
    }


    // 0x00415C30


int AudioManager::PlaySpecialSound2(void){
        return 0;
    }


    // 0x00415DF0


int AudioManager::SetupCarSound(void){
        return 0;
    }


    // 0x00415EF0


int AudioManager::HandleEventType(void){
        return 0;
    }


    // 0x00415F90


int AudioManager::ProcessEventList(void){
        return 0;
    }


    // 0x004162C0


int AudioManager::DispatchElementSfx(void){
        return 0;
    }


    // 0x004163A0


int AudioManager::ProcessElement(void){
        return 0;
    }


    // 0x004164D0


int AudioManager::Shutdown(void){
        return 0;
    }


    // 0x00416570


char* AudioManager::ExtractBaseName(char* FileName){
    // 1. Отбрасываем путь: ищем последний '\'
    const char* pSlash = strrchr(FileName, '\\');
    const char* pName = pSlash ? (pSlash + 1) : FileName;

    // 2. Копируем до '.' или '\0'
    int i = 0;
    while (pName[i] != '.' && pName[i] != '\0') {
        gBaseNameBuffer[i] = pName[i];
        ++i;
    }
    gBaseNameBuffer[i] = '\0';

    // 3. Возвращаем указатель на статический буфер
    return gBaseNameBuffer;
        return 0;
    }


    // 0x004165E0


int AudioManager::SetSFXVol(void){
        return 0;
    }


    // 0x00416630


int AudioManager::IsInitialised(void){
        return 0;
    }


    // 0x004166E0


int AudioManager::GetRandomPitchOffset(void){
        return 0;
    }


    // 0x00416750


int AudioManager::ResetElement(void){
        return 0;
    }


    // 0x00416780


int AudioManager::AgeSoundElements(void){
        return 0;
    }


    // 0x004167C0


int AudioManager::AddChannel(void){
        return 0;
    }


    // 0x00416890


int AudioManager::CalcSampleVolume(void){
        return 0;
    }


    // 0x004168E0


int AudioManager::SetSfxPosition(void){
        return 0;
    }


    // 0x004169A0


int AudioManager::ResetChannelSlots(void){
        return 0;
    }


    // 0x00416B20


int AudioManager::RefreshRandomSeeds(void){
        return 0;
    }


    // 0x00416C10


int AudioManager::StopStream(void){
        return 0;
    }


    // 0x00416D30


int AudioManager::PlayStream(char * FileName){
    if (this->Status != false) {
        char * basename= this->ExtractBaseName(FileName);
        gSoundCard->LoadSounds(basename);
    }
        return 0;
    }


    // 0x00416D60


int AudioManager::ResetChannelLists(void){
        return 0;
    }


    // 0x00416DA0


int AudioManager::CalcVolume(void){
        return 0;
    }


    // 0x00416E50


int AudioManager::Calc3DPan(void){
        return 0;
    }


    // 0x00417030


int AudioManager::ProcessAllElements(void){
        return 0;
    }


    // 0x004171A0


int AudioManager::QueueSoundEffect(void){
        return 0;
    }


    // 0x00417260


int AudioManager::MaintainActiveSfx(void){
        return 0;
    }


    // 0x00417410


int AudioManager::UpdateSfxChannels(void){
        return 0;
    }


    // 0x00417CE0


int AudioManager::Update3DVolumes(void){
        return 0;
    }


    // 0x00417DB0


int AudioManager::AllocateSoundElement(void){
        return 0;
    }


    // 0x00417EA0


int AudioManager::UpdateSfx(void){
        return 0;
    }


    // 0x00418100


int AudioManager::PlayRandomSfx(void){
        return 0;
    }


    // 0x004181E0


int AudioManager::SetupObjectSfx(void){
        return 0;
    }


    // 0x0041A3C0


int AudioManager::SetupSpriteSfx(void){
        return 0;
    }


    // 0x0041B030


int AudioManager::RouteObjectSfx(void){
        return 0;
    }


    // 0x0041B090


// IDA 0x41B090: int __thiscall sub_41B090(_DWORD *this) { return this[3]; }.
// BN: mov eax, dword [ecx+0xC]; retn. Port cross-check: AudioManager.field_C
// is at +0xC. Proof-backed raw read; no new field/layout change; int return
// preserved; no live RE call sites.
int AudioManager::GetChannelGroup(void){
        return *(int*)((char*)this + 0xC);
    }


    // 0x0041B0D0


int AudioManager::HandlePedSpeech(void){
        return 0;
    }


    // 0x0041B7B0


int AudioManager::AddPedSfx(void){
        return 0;
    }


    // 0x0041BF60


int AudioManager::ResetRadioQueue(void){
        return 0;
    }


    // 0x0041BF90


int AudioManager::QueueRadioPhrase(void){
        return 0;
    }


    // 0x0041C000


int AudioManager::PlayNextRadioPhrase(void){
        return 0;
    }


    // 0x0041C0D0


int AudioManager::GetRadioQueueSpace(void){
        return 0;
    }


    // 0x0041C100


int AudioManager::QueueStaticResponse(void){
        return 0;
    }


    // 0x0041C150


int AudioManager::GetMapDistrict(void){
        return 0;
    }


    // 0x0041C200


int AudioManager::ResetRadio(void){
        return 0;
    }


    // 0x0041C240


int AudioManager::QueueDirectionPhrase(void){
        return 0;
    }


    // 0x0041C350


int AudioManager::QueueVehiclePhrase(void){
        return 0;
    }


    // 0x0041C5A0


int AudioManager::QueuePatrolPhrase(void){
        return 0;
    }


    // 0x0041C600


int AudioManager::UpdatePoliceRadio(void){
        return 0;
    }


    // 0x0041CCA0


int AudioManager::AddWeaponSfx(void){
        return 0;
    }


    // 0x004B1BD0


int AudioManager::UpdateMusicStream(void){
        return 0;
    }


    // 0x004B1D40


int AudioManager::UpdateSoundCounters(void){
        return 0;
    }


    // 0x004B1D80


int AudioManager::ResetAudioState(void){
        return 0;
    }


    // 0x004B1E00


int AudioManager::FindBufferBySound(void){
        return 0;
    }


    // 0x004B1E40


int AudioManager::UpdateEngineSound(void){
        return 0;
    }


    // 0x004B2420


int AudioManager::SelectNextSound(void){
        return 0;
    }


    // 0x004B2510


int AudioManager::IsSpecialCarModel(void){
        return 0;
    }


    // 0x004B25A0


int AudioManager::IsTransportOrCargo(void){
        return 0;
    }


    // 0x004B25D0


int AudioManager::UpdateStreamPlayback(void){
        return 0;
    }


    // 0x004B2830


int AudioManager::SelectCarSound(void){
        return 0;
    }


    // 0x004B2AD0


int AudioManager::UpdateCarSoundVolume(void){
        return 0;
    }


    // 0x004B2CD0


int AudioManager::SetEngineSoundState(void){
        return 0;
    }


    // 0x004B2D50


int AudioManager::TickStreams(void){
        return 0;
    }


    // 0x004B2F20


int AudioManager::InitializeStreams(void){
        return 0;
    }