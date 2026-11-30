
#ifndef __DEBRISINFO_H_
#define __DEBRISINFO_H_


class DebrisInfo{
    public:

    // IDA 0x4C5430 / BN/port: ten 0x30-byte S110 slots; field_1E is at +0x1E.
    // RE has no live call sites for GetFreeSlot; Update() is still a stub.
    unsigned char S110[10][0x30] = {};

    // 0x004C5420
    int NoOp(void);
    // 0x004C5430
    int GetFreeSlot(void);
    void Update(void);
};
static_assert(sizeof(DebrisInfo) == 0x1E0, "DebrisInfo layout must match IDA/port");
extern DebrisInfo* gDebrisInfo;
#endif // !__DEBRISINFO_H_