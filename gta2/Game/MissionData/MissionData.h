
#ifndef __MISSIONDATA_H_
#define __MISSIONDATA_H_


class MissionData{
    public:
        unsigned int    field_0;
        unsigned short  field_10;

    // IDA/BN/port S39: 48 entries, stride 0x14; the confirmed 16-bit field
    // sits at +4 (RE field_10). RE has no live MissionData instances.
    // 0x0044AF70 IDA: void Reset(void); LOWORD(SpriteS3) = -1.
    void Reset(void);
    // 0x0044AFE0
    int ResetAll(void);


// ==== импорт имён из gm ====
    // 1 функций
    // 0x0044AFB0: MissionData::ResetMatching
    void ResetMatching();
};
#endif // !__MISSIONDATA_H_