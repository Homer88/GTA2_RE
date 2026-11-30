
#ifndef __REPLAY_H_
#define __REPLAY_H_


class Replay{
    public:

    // 0x003F154C
    int PlaySegment(void);
    // 0x003F1574
    int StartPlayback(void);
    // 0x003F158C
    int ProcessReplayData(void);
    // 0x0044AA60 IDA/BN/port: bool, field_38 (+0x38) == 1 || == 3; int-return preserved.
    int IsPlayingBack(void);
    // 0x0044AA80 IDA/BN/port: reads dword at +0x30 + 12*field_7533C (+0x7533C).
    int GetTotalFrames(void);
    // 0x0044C050 legacy no-arg stub kept; IDA-signature overload below.
    int GetButton(void);
    // 0x0044C050 IDA/BN/port: bool, (Flag (+4) & mask at +8+4*Button) != 0.
    int GetButton(int Button);
    // 0x0045AD90
    int ClearControls(void);
    // 0x0045ED00 IDA/BN/port: void SetPararam0x4(void); Flag (+4) &= 0xFFF.
    int SetPararam0x4(void);
    // 0x0045ED10 legacy no-arg stub kept; IDA-signature overload below.
    int SetButton(void);
    // 0x0045ED10 IDA/BN/port: void, Flag (+4) |= mask at +8+4*Button.
    void SetButton(int Button);
    // 0x0045ED30 legacy no-arg stub kept; IDA-signature overload below.
    int ClearButton(void);
    // 0x0045ED30 IDA/BN/port: int, Flag (+4) &= ~mask at +8+4*Button.
    int ClearButton(int Button);
    // 0x0045EEC0
    int WriteHeader(void);
    // 0x0045F270
    int ReadHeader(void);
    // 0x0045F600
    int GetNextDataAttractAtt(void);
    // 0x0045F640
    int OpenReplayFile(void);
    // 0x0045F900
    int DisplayDebug(void);
    // 0x0045F970 IDA/BN/port: bool, field_38 (+0x38) == 1 || == 3; int-return preserved.
    int IsPlaybackMode(void);
    // 0x0045F990
    int DisplayStatus(void);
    // 0x0045FA00
    int Reset(void);
    // 0x0045FA50
    int WriteFrame(void);
    // 0x0045FB10
    int SaveReplay(void);
    // 0x0045FD10
    int GetBufferState(void);
    // 0x004D09B0
    int SetEnabled(void);
    // 0x004D09B0 IDA/BN: byte [this+0x75344] = enabled (port Replay.field_75344).
    void SetEnabled(unsigned char enabled);


// ==== импорт имён из gm ====
    // 1 функций
    // 0x0045F9F0 IDA/BN/port: Flag (+4) &= ~0x200000; реализовано, RE call-site нет.
    void ClearControlFlag();
};
#endif // !__REPLAY_H_