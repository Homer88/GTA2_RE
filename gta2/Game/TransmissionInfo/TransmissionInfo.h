
#ifndef __TRANSMISSIONINFO_H_
#define __TRANSMISSIONINFO_H_


class TransmissionInfo{
    public:

    // IDA 0x4B8D60 / BN + port S123: Arr_element is a signed short at +0,
    // count at +2. Only this confirmed prefix is mirrored; the unverified
    // S124/field_FC tail is intentionally not represented. No live RE call site.
    short Arr_element = 0;
    short count = 0;

    // 0x004B8D60
    short TransmissionInfoShiftUp(void);

    // 0x004B91E0
    int Reset(void);
    // 0x004B91F0
    int AddScore(void);
    // 0x004B9260
    int UpdateBrakes(void);
    // 0x004B94B0 void __thiscall
    void ValidateSpawnPoints(void);  // (gm) старый: UpdateTransmission -> ValidateSpawnPoints
    void UpdateAll(void);
};
extern TransmissionInfo* gTransmissionInfo;
#endif // !__TRANSMISSIONINFO_H_