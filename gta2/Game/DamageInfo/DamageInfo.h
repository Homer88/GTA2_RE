
#ifndef __DAMAGEINFO_H_
#define __DAMAGEINFO_H_


class DamageInfo{
    public:

    // 0x0045B2C0 IDA/BN/port: raw damage byte at +0 (S116.Next low byte).
    int IsDamagedRaw(void);
    // 0x0045B2D0 legacy no-arg stub kept; IDA-signature overload below.
    int SetDamageFlags(void);
    // 0x0045B2D0 IDA/BN/port: void SetDamageFlags(unsigned char flags); S116.Next low byte.
    void SetDamageFlags(unsigned char flags);
    // 0x0045B2F0 IDA Enable: clears low byte of S116.Next; legacy int return.
    int ResetDamage(void);
    // 0x0045B300 IDA Disable: low byte of Next = byte at +0x18; legacy int return.
    int SetDamageType(void);
    // 0x0045B310 IDA bool: IsDamagedRaw() != 0; legacy int return.
    int IsDamaged(void);
    // 0x0045B320 IDA void: dword +0 = 0x2A2A2A2A; legacy int return.
    int InvalidateMemory(void);
    // 0x0045B330
    int UpdateDamageTimer(void);
    // 0x004613B0
    int DrawToBuffer(void);
    // 0x0048A510
    int ClearRenderQueue(void);
    // 0x00491240
    int ProcessHeavyDamage(void);


// ==== импорт имён из gm ====
    // 2 функций
    // 0x00461360: DamageInfo::AddToGrid
    void AddToGrid();
    // 0x00476AE0: DamageInfo::SetDamageValue
    void SetDamageValue();
    // 0x00476AE0 IDA/BN/port: void, SetDamageFlags(flags) + S116.field_18 (+0x18) = flags.
    void SetDamageValue(unsigned char value);
};
#endif // !__DAMAGEINFO_H_