
#ifndef __ARROWTRACE_H_
#define __ARROWTRACE_H_

class Player;

// IDA/BN/port: ArrowTrace skeleton. CurrentPlayer is +0x0C, m_nType is +0x10.
// RE has no live ArrowTrace instances/call sites; layout is added for getter parity only.
class ArrowTrace{
    public:
    int field_0 = 0;
    int field_4 = 0;
    int field_8 = 0;
    class Player* CurrentPlayer = nullptr;
    int m_nType = 0;
    int m_vPos = 0;
    int m_vPos1 = 0;
    int m_vPos3 = 0;
    unsigned char field_23 = 0;

    // 0x004767F0
    int GetParam(void);
    // 0x004767F0 IDA/BN/port: void GetParam(int); current m_nType=3, field_4=a2; legacy stub kept.
    void GetParam(int a2);
    // 0x00476810
    int ResetParam(void);
    // 0x00476810 IDA/BN/port: void ResetParam(int); m_nType=4, field_8=a2; legacy stub kept.
    void ResetParam(int a2);
    // 0x004820A0
    int SetPlayer(void);
    // 0x004820A0 IDA/BN/port: void SetPlayer(Player*); m_nType=6, CurrentPlayer=a2; legacy stub kept.
    void SetPlayer(class Player* a2);
    // 0x004C6F20
    int SetDefaultType(void);
    // 0x00476830 IDA/BN/port: void SetnType(void); m_nType = 0.
    void SetnType(void);
    // 0x004C6F30 IDA: Player* GetCurrentPlayer(void).
    class Player* GetCurrentPlayer(void);


// ==== импорт имён из gm ====
    // 1 функций
    // 0x00476830: ArrowTrace::Reset
    void Reset();
};
static_assert(sizeof(ArrowTrace) == 0x24, "ArrowTrace layout must match IDA/port");
#endif // !__ARROWTRACE_H_
