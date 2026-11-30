
#ifndef __HUDARROW_H_
#define __HUDARROW_H_

#include "../ArrowTrace/ArrowTrace.h"

class Gang;

class HudArrow{
    public:

    // IDA 0x4C6FE0/0x4C7050/0x4C70B0 + BN: m_nSpriteId is +0x24,
    // S86_2_1[0].ArrowVisible is +0x2D;
    // BN GetFreeArrow/UpdateRadars iterate 0x11 entries with stride 0x7C,
    // so field_83C lands at 17*0x7C = 0x83C. Port names both fields.
    // RE has no live HudArrow instances/call sites; skeleton is additive.
    struct HudArrowEntry {
        unsigned char _pad0[0x20] = {};
        unsigned int isSelect = 0;
        short m_nSpriteId = 0;
        short field_26 = 0;
        class Gang* Gang_ = nullptr;
        bool m_bVisible = false;
        bool ArrowVisible = false;
        char field_2E = 0;
        char field_2F = 0;
        ArrowTrace m_ArrowTrace;
        ArrowTrace m_SecondArrowTrace;
        ArrowTrace* ArrowTrace_ = nullptr;
    };
    static_assert(sizeof(HudArrowEntry) == 0x7C, "HudArrow entry stride must match IDA/BN");
    HudArrowEntry S86_2_1[17] = {};
    unsigned char field_83C = 0;
    unsigned char _pad83D[3] = {};
    HudArrow* HudArrowNext = nullptr;
    unsigned char _pad844[4] = {};

    // 0x00476850 IDA/BN/port: m_ArrowTrace.m_nType=2, field_0=a2.
    void SetParam(int a2);
    // 0x00476860 IDA/BN/port: m_ArrowTrace.m_nType=3, field_4=a2, return a2.
    int GetParam(int a2);
    // 0x00476870 IDA/BN/port: delegate to ArrowTrace::ResetParam.
    void ResetParam(int a2);

    // 0x004C6FB0 IDA/BN: bool UpdatePosition(void); port name `AreBothTracesFree` is stale at this address.
    int UpdatePosition(void);
    // 0x004C7030 IDA/BN/port: void SetArrowId(Gang*); legacy no-arg stub kept.
    void SetArrowId(class Gang* pGang);
    // 0x004C7040 IDA/BN/port: bool Init(bool); m_bVisible=a2, return a2.
    bool Init(bool a2);

    // 0x004C5E60
    int SetArrowType(void);
    // 0x004C5E60 IDA/BN: dword [this+0x20] = type (port S86_2_1.isSelect); IDA returns type.
    unsigned int SetArrowType(unsigned int type);
    // 0x004C5E70
    int GetFreeArrow(void);
    // 0x004C6F80
    int AreBothArrowTracesUsed(void);
    // 0x004C6FE0
    int SetSpriteId(void);
    // 0x004C6FE0 IDA/BN/port: S86_2_1[0].m_nSpriteId (+0x24) = a2; legacy no-arg stub kept.
    void SetSpriteID(short a2);
    // 0x004C6FF0
    int SetSprite(void);
    // 0x004C7050
    int IsArrowVisible(void);
    // 0x004C70B0 undefined1 __thiscall
    int GetPararm0x83c(void);
    // 0x004C82C0
    int UpdateRadar(void);
    // 0x004C8470
    int IsTargetInUse(void);
    // 0x004C84C0
    int UpdateRadars(void);
    // 0x004C8540
    int FindActiveArrow(void);
    // 0x004CA610
    int InitArrow(void);
    // 0x004CA650
    int SetTraceTarget(void);
    // 0x004CA8E0
    int GetHudArrow(void);
    // 0x004CAAD0
    int UpdateForPlayers(void);


// ==== импорт имён из gm ====
    // 8 функций
    // 0x00476880: HudArrow::ResetAll
    void ResetAll();
    // 0x004C6FB0: HudArrow::AreBothTracesFree
    void AreBothTracesFree();
    // 0x004C7030: HudArrow::SetArrowId
    void SetArrowId();
    // 0x004C7060: HudArrow::NextArrowTrace
    void NextArrowTrace();
    // 0x004C85D0: HudArrow::RemoveDuplicateArrows
    void RemoveDuplicateArrows();
    // 0x004C8650: HudArrow::FindByType
    void FindByType();
    // 0x004C8650 IDA/BN/port: 17 entries stride 0x7C; Gang_ +0x28, isSelect +0x20.
    // IDA returns HudArrow*; int return preserved for RE ABI compatibility.
    int FindByType(Gang* pGang, void* type);
    // 0x004CA860: HudArrow::UpdateEntry
    void UpdateEntry();
    // 0x004CAA80: HudArrow::CreateForObject
    void CreateForObject();
};
static_assert(sizeof(HudArrow) == 0x848, "HudArrow layout must match IDA/port");
#endif // !__HUDARROW_H_