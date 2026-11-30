
#ifndef __SOUNDCARD_H_
#define __SOUNDCARD_H_


class SoundCard{
    public:
        bool FlagLoadFile;
        void* allocatedMemory; //RAW  файлы 
        char SDTfile[7680];
    // 0x004B5F70
    int AcquireSampleHandle(void);
    // 0x004B5FB0
    int ReleaseSampleHandle(void);
    // 0x004B5FD0
    int ReleaseAllSampleHandles(void);
    // 0x004B6020
    int GetHZ(void);
    // 0x004B6040
    int GetSampleVolume(void);
    // 0x004B6060
    int GetSampleLoopA(void);
    // 0x004B6080
    int GetSampleLoopB(void);
    // 0x004B60A0
    int GetSampleLength(void);
    // 0x004B60C0
    int SetSampleAddress(void);
    // 0x004B6110
    int SetSampleVolume(void);
    // 0x004B6130
    int SetSamplePan(void);
    // 0x004B6150
    int SetSamplePlaybackRate(void);
    // 0x004B6170
    int SetSampleLoopBlock(void);
    // 0x004B6190
    int SetSampleLoopCount(void);
    // 0x004B61B0
    int SoundCardIsSampleStopped(void);
    // 0x004B61E0
    int StartSample(void);
    // 0x004B6200
    int StopSample(void);
    // 0x004B6220
    int SoundCardSet3DSampleInfo(void);
    // 0x004B62B0
    int Set3DSampleVolume(void);
    // 0x004B62D0
    int Set3DPosition(void);
    // 0x004B62F0
    int SoundCardSet3DSampleDistances(void);
    // 0x004B6320
    int Set3DSamplePlaybackRate(void);
    // 0x004B6340
    int Set3DSampleLoopBlock(void);
    // 0x004B6360
    int Set3DSampleLoopCount(void);
    // 0x004B6380
    int Is3DSampleStopped(void);
    // 0x004B63B0
    int Start3DSample(void);
    // 0x004B63D0
    int CheckAndStop3DSample(void);
    // 0x004B6420
    int SetEAXEnvironment(void);
    // 0x004B6550
    int Open3DProviderForListener(void);
    // 0x004B65D0
    int Shutdown3DAudio(void);
    // 0x004B6600
    int Enumerate3DAudioProviders(void);
    // 0x004B6680
    int ReacquireStream(void);
    // 0x004B66A0
    int StreamStatus(void);
    // 0x004B66D0
    int SetStreamVolume(void);
    // 0x004B6700
    int SoundCardOpenStream(void);
    // 0x004B67B0
    int CloseStream(void);
    // 0x004B67E0
    int FadeOutAndCloseStream(void);
    // 0x004B6850
    int Get_isStreamActive(void);
    // 0x004B6860
    int CloseStreamByIndex(void);
    // 0x004B6890
    int SetStreamVolume_0(void);
    // 0x004B68C0
    int AIL_set_stream_playback_rate(void);
    // 0x004B68E0
    int AIL_stream_playback_rate(void);
    // 0x004B6910
    int SetStreamPosition(void);
    // 0x004B6930
    int GetStreamPosition(void);
    // 0x004B6960
    int SoundCardGetStreamLength(void);
    // 0x004B6990
    int SetSampleVolume_0(void);
    // 0x004B69B0
    int SoundCardPlaySample(void);
    // 0x004B6A40
    int GetSampleStatus(void);
    // 0x004B6A80
    int PlayRandomSample(void);
    // 0x004B6B20
    int EndSample(void);
    // 0x004B6B40
    int LoadSounds(char* baseName);
    // 0x004B6DE0
    int InitializeAudioStream(void);
    // 0x004B6EE0
    int Reset3DAudioSystem(void);
    // 0x004B6F70
    int ReinitializeAudioSystem(void);
    // 0x004B7000
    int CloseAudioSystem(void);
    // 0x004B7250
    int InitializeAudioSystem(void);
    // 0x004B7540 IDA/BN: static __stdcall (a2 * (32000 - word [a1+0x74])) / 32000.
    // Port +0x74 == SoundCard.sampleHandles[0x1C]. Explicit pointer, no RE field
    // access and no layout change; no live RE call sites.
    static unsigned int __stdcall ScaleSampleVolume(int a1, int a2);
    // 0x004B72B0
    int Initialize3DAudioWithDirectSound(void);
};

#endif // !__SOUNDCARD_H_