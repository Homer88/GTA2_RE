
#ifndef __SPRITES3_H_
#define __SPRITES3_H_
#include "../../Game/MissionData/MissionData.h"

class SpriteS3{
    public:
        MissionData ArrayMissionData[48];
        unsigned int  field_3C0;
        unsigned int Res;              // базовый указатель выделенной памяти
        void* AdressArray;         // адрес, куда NewMemory пишет результат
        SpriteS3();
    // 0x004BC8F0
    int SpriteS3Init(void);
    // 0x004C2EF0
    int SpriteS3Get(void);
    // 0x004C2EF0 IDA/BN: return S39_Arr48[*index].field_0 (base +0, stride 0x14).
    int SpriteS3Get(unsigned short* index);
    // 0x00482980 IDA/BN: SpriteS1::SpriteS1SetLinks(SpriteS3* this, a2, a3, a4)
    // writes S39_Arr48[0].field_0/SpriteS3_/field_8 (+0/+4/+8), returns a4.
    // Port struct S39 names those fields; pointer return kept as legacy int.
    int SpriteS1SetLinks(int a2, int a3, int a4);
    // 0x0044AFB0 IDA/BN: void SpriteS3::ResetMissionData(SpriteS3*, ushort* a2)
    // loops 48 S39 entries (stride 0x14) and calls MissionData::Reset on matches.
    // Stale port alias MissionData::ResetMatching is left untouched.
    void ResetMissionData(unsigned short* a2);
    // 0x0044AF80 IDA/BN: int IncrementCounter(); ++field_3C0; return field_3C0.
    int IncrementCounter(void);
};

extern SpriteS3* gSpriteS3;
#endif // !__SPRITES3_H_