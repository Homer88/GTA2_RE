
#ifndef __TEXTLABEL_H_
#define __TEXTLABEL_H_

class Weapon;

// IDA 0x4CC9B0 / BN + port WeaponDatabase: sWeapon at +0, NextWeapon at +4,
// 255 Weapon slots (0x30 each) and a 4-byte tail => sizeof 0x2FDC.
// RE has no live TextLabel instances/call sites; skeleton is additive.
class TextLabel{
    public:
    Weapon* sWeapon = nullptr;      // +0
    Weapon* NextWeapon = nullptr;   // +4
    unsigned char _pad8[0x2FD4] = {};

    // 0x004A4F20 legacy no-arg stub kept; IDA-signature overload below.
    int DeleteWeapon(void);
    // 0x004A4F20 IDA/BN/port: Weapon* TextLabelDeleteWeapon(Weapon* pWeapon);
    // reset a weapon found in the NextWeapon list and move it to sWeapon head.
    int DeleteWeapon(Weapon* pWeapon);
    // 0x004CC9B0
    int S73_GetWeapon_1(void);
    // 0x004CC9C0 IDA/BN/port: Weapon* Weapon1::MoveWeaponToNextList(void); move sWeapon to NextWeapon list.
    int MoveWeaponToNextList(void);
    // 0x004CC9E0 IDA/BN/port: Weapon* TextLabelGetWeapon(void); pop sWeapon, reset it, return it.
    int GetWeapon(void);
    // 0x004CD9F0 void __fastcall
    void DestructTextLabel(int arg0);
    // 0x004CDA70 legacy no-arg stub kept; IDA-signature overload below.
    int ReturnWeapon(void);
    // 0x004CDA70 IDA/BN/port: void TextLabelReturnWeapon(Weapon* pWeapon);
    // reset pWeapon and push it onto the sWeapon head.
    void ReturnWeapon(Weapon* pWeapon);
    // 0x004CDA90
    int SpawnWeaponProjectile(void);
};
static_assert(sizeof(TextLabel) == 0x2FDC, "TextLabel/WeaponDatabase layout must match IDA/port");

#endif // !__TEXTLABEL_H_