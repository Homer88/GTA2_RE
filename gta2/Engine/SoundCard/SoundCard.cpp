#include "SoundCard.h"
#include <stdio.h>
#include <string.h>
#include "../FileMgr/FileMgr.h"


SoundCard* gSoundCard;
extern FileMgr* gFileMgr;

    // 0x004B5F70


int SoundCard::AcquireSampleHandle(void){
        return 0;
    }


    // 0x004B5FB0


int SoundCard::ReleaseSampleHandle(void){
        return 0;
    }


    // 0x004B5FD0


int SoundCard::ReleaseAllSampleHandles(void){
        return 0;
    }


    // 0x004B6020


int SoundCard::GetHZ(void){
        return 0;
    }


    // 0x004B6040


int SoundCard::GetSampleVolume(void){
        return 0;
    }


    // 0x004B6060


int SoundCard::GetSampleLoopA(void){
        return 0;
    }


    // 0x004B6080


int SoundCard::GetSampleLoopB(void){
        return 0;
    }


    // 0x004B60A0


int SoundCard::GetSampleLength(void){
        return 0;
    }


    // 0x004B60C0


int SoundCard::SetSampleAddress(void){
        return 0;
    }


    // 0x004B6110


int SoundCard::SetSampleVolume(void){
        return 0;
    }


    // 0x004B6130


int SoundCard::SetSamplePan(void){
        return 0;
    }


    // 0x004B6150


int SoundCard::SetSamplePlaybackRate(void){
        return 0;
    }


    // 0x004B6170


int SoundCard::SetSampleLoopBlock(void){
        return 0;
    }


    // 0x004B6190


int SoundCard::SetSampleLoopCount(void){
        return 0;
    }


    // 0x004B61B0


int SoundCard::SoundCardIsSampleStopped(void){
        return 0;
    }


    // 0x004B61E0


int SoundCard::StartSample(void){
        return 0;
    }


    // 0x004B6200


int SoundCard::StopSample(void){
        return 0;
    }


    // 0x004B6220


int SoundCard::SoundCardSet3DSampleInfo(void){
        return 0;
    }


    // 0x004B62B0


int SoundCard::Set3DSampleVolume(void){
        return 0;
    }


    // 0x004B62D0


int SoundCard::Set3DPosition(void){
        return 0;
    }


    // 0x004B62F0


int SoundCard::SoundCardSet3DSampleDistances(void){
        return 0;
    }


    // 0x004B6320


int SoundCard::Set3DSamplePlaybackRate(void){
        return 0;
    }


    // 0x004B6340


int SoundCard::Set3DSampleLoopBlock(void){
        return 0;
    }


    // 0x004B6360


int SoundCard::Set3DSampleLoopCount(void){
        return 0;
    }


    // 0x004B6380


int SoundCard::Is3DSampleStopped(void){
        return 0;
    }


    // 0x004B63B0


int SoundCard::Start3DSample(void){
        return 0;
    }


    // 0x004B63D0


int SoundCard::CheckAndStop3DSample(void){
        return 0;
    }


    // 0x004B6420


int SoundCard::SetEAXEnvironment(void){
        return 0;
    }


    // 0x004B6550


int SoundCard::Open3DProviderForListener(void){
        return 0;
    }


    // 0x004B65D0


int SoundCard::Shutdown3DAudio(void){
        return 0;
    }


    // 0x004B6600


int SoundCard::Enumerate3DAudioProviders(void){
        return 0;
    }


    // 0x004B6680


int SoundCard::ReacquireStream(void){
        return 0;
    }


    // 0x004B66A0


int SoundCard::StreamStatus(void){
        return 0;
    }


    // 0x004B66D0


int SoundCard::SetStreamVolume(void){
        return 0;
    }


    // 0x004B6700


int SoundCard::SoundCardOpenStream(void){
        return 0;
    }


    // 0x004B67B0


int SoundCard::CloseStream(void){
        return 0;
    }


    // 0x004B67E0


int SoundCard::FadeOutAndCloseStream(void){
        return 0;
    }


    // 0x004B6850


int SoundCard::Get_isStreamActive(void){
        return 0;
    }


    // 0x004B6860


int SoundCard::CloseStreamByIndex(void){
        return 0;
    }


    // 0x004B6890


int SoundCard::SetStreamVolume_0(void){
        return 0;
    }


    // 0x004B68C0


int SoundCard::AIL_set_stream_playback_rate(void){
        return 0;
    }


    // 0x004B68E0


int SoundCard::AIL_stream_playback_rate(void){
        return 0;
    }


    // 0x004B6910


int SoundCard::SetStreamPosition(void){
        return 0;
    }


    // 0x004B6930


int SoundCard::GetStreamPosition(void){
        return 0;
    }


    // 0x004B6960


int SoundCard::SoundCardGetStreamLength(void){
        return 0;
    }


    // 0x004B6990


int SoundCard::SetSampleVolume_0(void){
        return 0;
    }


    // 0x004B69B0


int SoundCard::SoundCardPlaySample(void){
        return 0;
    }


    // 0x004B6A40


int SoundCard::GetSampleStatus(void){
        return 0;
    }


    // 0x004B6A80


int SoundCard::PlayRandomSample(void){
        return 0;
    }


    // 0x004B6B20


int SoundCard::EndSample(void){
        return 0;
    }


    // 0x004B6B40
char gBufferSize[5288];

int SoundCard::LoadSounds(char* baseName){

    this->FlagLoadFile = false;

    char rawPath[260];
    char sdtPath[260];

    // data\audio\<baseName>.RAW
    strcpy(rawPath, "data\\audio\\");
    strcat(rawPath, baseName);
    strcat(rawPath, ".RAW");

    // data\audio\<baseName>.SDT
    strcpy(sdtPath, "data\\audio\\");
    strcat(sdtPath, baseName);
    strcat(sdtPath, ".SDT");

    // --- .RAW ---
    FILE* f = gFileMgr->WriteReadFile(rawPath, "rb");
    if (!f) {
        // fallback: data\audio\BIL.p
        strcpy(rawPath, "data\\audio\\BIL.p");
        f = gFileMgr->WriteReadFile(rawPath, "rb");
        if (!f) return 0;
    }

    fseek(f, 0, SEEK_END);
    long size = ftell(f);
    if (size > (long)sizeof(gBufferSize)) {   //  сравнение с размером массива
        fclose(f);
        return 0;
    }
    rewind(f);
    fread(this->allocatedMemory, 1, size, f);
    fclose(f);

    // --- .SDT ---
    FILE* f2 = gFileMgr->WriteReadFile(sdtPath, "rb");
    if (!f2) {
        // fallback: data\audio\BIL.SDT
        strcpy(sdtPath, "data\\audio\\BIL.SDT");
        f2 = gFileMgr->WriteReadFile(sdtPath, "rb");
        if (!f2) return 0;
    }

    fread(&this->SDTfile, 0x18, 0x140, f2);
    fclose(f2);

    this->FlagLoadFile = true;
    return 1;
    }


    // 0x004B6DE0


int SoundCard::InitializeAudioStream(void){
        return 0;
    }


    // 0x004B6EE0


int SoundCard::Reset3DAudioSystem(void){
        return 0;
    }


    // 0x004B6F70


int SoundCard::ReinitializeAudioSystem(void){
        return 0;
    }


    // 0x004B7000


int SoundCard::CloseAudioSystem(void){
        return 0;
    }


    // 0x004B7250


int SoundCard::InitializeAudioSystem(void){
        return 0;
    }


    // 0x004B72B0


int SoundCard::Initialize3DAudioWithDirectSound(void){
        return 0;
    }

// 0x004B7540


// IDA: unsigned int __stdcall sub_4B7540(int a1, int a2)
// { return a2 * (32000 - *(__int16 *)(a1 + 116)) / 0x7D00u; }.
// BN: movsx ecx, word [eax+0x74]; sub edx, ecx; imul edx, arg2;
// mul edx; shr edx, 0xB. Port: +0x74 == SoundCard.sampleHandles[0x1C].
// Static function with an explicit pointer; no RE field access, no layout
// change and no live RE call sites. Unsigned division preserved.
unsigned int __stdcall SoundCard::ScaleSampleVolume(int a1, int a2){
    short sample = *(short*)((char*)a1 + 0x74);
    unsigned int numerator = (unsigned int)((32000 - sample) * a2);
    return numerator / 32000u;
}
