
#ifndef __POINT2D_H_
#define __POINT2D_H_


class Point2D{
    public:

    // 0x00401B20
    int SetSpritePosition(void);
    // 0x0041E350
    int Point2DSet(void);
    // 0x0041E350 IDA Point2D::Set / BN: +0/+4/+8/+0xC = a2/a3/a4/a5.
    int Point2DSet(int a2, int a3, int a4, int a5);
    // 0x0041E370
    int Set2(void);
    // 0x0041E370 IDA/BN: dword [this+0x10] = a2; [this+0x14] = a3.
    int Set2(int a2, int a3);
    // 0x0045ADC0
    int GetW(void);
    // 0x0045ADC0 IDA/BN: *out = dword [this+0xC] (port AudioSourceParams2).
    int GetW(int* out);
    // 0x00486360
    int ApplyImpactDamage(void);
    // 0x004BA5E0
    int SetCameraBounds(void);
    // 0x004BA6C0 undefined1 __thiscall
    int CheckAnyPlayer(int param_1);  // (gm) старый: IsPointOnQuad -> CheckAnyPlayer
    // 0x004BA720
    int Transform(void);
};

#endif // !__POINT2D_H_