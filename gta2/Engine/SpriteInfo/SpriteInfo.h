
#ifndef __SPRITEINFO_H_
#define __SPRITEINFO_H_


class SpriteInfo{
    public:
        SpriteInfo();
    // 0x004768C0 legacy no-arg stub kept; IDA-signature overload below.
    int DisableObject(void);
    // 0x004768C0 IDA/BN/port: write int at index*0x18 + 0x14.
    int DisableObject(unsigned char index, int value);
    // 0x00476930 void __thiscall
    void InitAndSetField(int param_2);
    // 0x00476950 IDA/BN: void __thiscall, *this (+0) = param_2.
    void SetValue(int param_2);
    // 0x004C4FE0
    int UseObject(void);


// ==== импорт имён из gm ====
    // 1 функций
    // 0x004C4EA0: SpriteInfo::InitEventSlot
    void InitEventSlot();
    void Reset(void);
};
extern SpriteInfo* gSpriteInfo;
#endif // !__SPRITEINFO_H_