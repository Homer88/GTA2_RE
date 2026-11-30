
#ifndef __CRASHDATA_H_
#define __CRASHDATA_H_

class Car;

// IDA 0x493540 / 0x44C870 + BN/port S119: Car_ at +0, pCar at +4, ID at +8,
// full structure size 0x48. RE has a live CrashData instance but no call sites
// for these getters; the skeleton is additive.
class CrashData{
    public:
    class Car* Car_ = nullptr;
    class Car* pCar = nullptr;
    int ID = 0;
    unsigned char _padC[0x3C] = {};

    // 0x0044C870
    int IsCarInvolved(void);
    // 0x004769E0 void __thiscall
    void SetTarget3(int param_2,int param_3);  // (gm) старый: SetCrashData -> SetTarget3
    // 0x00476A00 void __thiscall
    void SetSecondary(int param_2);  // (gm) старый: SetCrashDamage -> SetSecondary
    // 0x00476A10 void __thiscall
    void SetField24(int param_1,int param_2);  // (gm) старый: SetCrashField24 -> SetField24
    // 0x00476A20 void __thiscall
    void SetTextPos(int param_1,int param_2);  // (gm) старый: SetCrashBounds -> SetTextPos
    // 0x00476A20 IDA/BN: word [this+0x1C] = word [this+0x1E] = value (port S119.field_1C).
    int SetCrashBounds(short value);
    // 0x00476A30 void __thiscall
    void DrawText(void);  // (gm) старый: ClearCrashObjects -> DrawText
    // 0x00476A60 void __thiscall
    void UpdateBoth(void);  // (gm) старый: RemoveCrashObjects -> UpdateBoth
    // 0x00476A90 IDA/BN: dword [this+0x20] (S119.field_20 / HudElement.field_20).
    int GetValue(void);  // (gm) старый: GetCrashField20 -> GetValue
    // 0x00476AC0 IDA/BN: dword [this+0x0C] == 3 (port S119.field_C).
    // Proof-backed raw read; no new RE member/layout change. No RE call sites.
    bool IsMissionStateActive(void);
    // 0x00476AA0 void __thiscall
    void SetActiveFlag(void);
    // 0x00476AB0 void __thiscall
    void SetInactive(void);  // (gm) старый: ClearActiveFlag -> SetInactive
    // 0x00476AD0 IDA/BN: byte [this+0x3F] = 1 (port S119.field_3F).
    int SetActive(void);
    // 0x004895E0 void __fastcall
    void ResetBuffer8(int arg0);  // (gm) старый: ShutdownCrashCar -> ResetBuffer8
    // 0x004895F0 IDA/BN: byte [this+0x2C] = 0 (port S119.Player low byte).
    void ResetBufferState(void);  // (gm) старый: ClearCrashActive -> ResetBufferState
    // 0x00489680
    int ProcessCrash(void);
    // 0x00489B10 void __fastcall
    void ParkVehicleUpdate(int param_1);  // (gm) старый: ProcessParkingCrash -> ParkVehicleUpdate
    // 0x00489BC0
    int AddCrash(void);
    // 0x00493540
    int IsCarEqual(void);
    // 0x00493540 IDA: bool __thiscall S119::IsCarEqual(S119*, Car*). Legacy no-arg stub kept.
    int IsCarEqual(class Car* a2);
};
static_assert(sizeof(CrashData) == 0x48, "CrashData/S119 layout must match IDA/port");
extern CrashData* gCrashData;
#endif // !__CRASHDATA_H_