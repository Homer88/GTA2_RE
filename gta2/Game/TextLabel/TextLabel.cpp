#include "TextLabel.h"
#include "../Weapon/Weapon.h"


    // 0x004A4F20


int TextLabel::DeleteWeapon(void){
        return 0;
    }

// IDA 0x4A4F20 / BN disasm + port: find pWeapon in the NextWeapon list,
// Weapon::WeaponReset it, unlink it and push it onto the sWeapon head.
// IDA pointer return preserved as int. No RE call sites.
int TextLabel::DeleteWeapon(Weapon* pWeapon){
    Weapon* pPrev = nullptr;
    Weapon* pCurrent = this->NextWeapon;
    while (pCurrent != nullptr && pCurrent != pWeapon) {
        pPrev = pCurrent;
        pCurrent = pCurrent->NextWeapon;
    }
    if (pCurrent == nullptr)
        return (int)pWeapon;
    pCurrent->Reset();
    if (pPrev != nullptr)
        pPrev->NextWeapon = pCurrent->NextWeapon;
    else
        this->NextWeapon = pCurrent->NextWeapon;
    pCurrent->NextWeapon = this->sWeapon;
    this->sWeapon = pCurrent;
    return (int)pWeapon;
}


    // 0x004CC9B0


// IDA 0x4CC9B0 / BN/port: return NextWeapon (+4). IDA returns Weapon*;
// RE int signature is preserved with an explicit cast. No RE call sites.
int TextLabel::S73_GetWeapon_1(void){
        return (int)this->NextWeapon;
    }


    // 0x004CC9C0


// IDA 0x4CC9C0 / BN + port: pop sWeapon, prepend it to the NextWeapon list,
// reinitialize it and return it. IDA pointer return preserved as int.
// No RE call sites; null head is guarded.
int TextLabel::MoveWeaponToNextList(void){
    Weapon* pWeapon = this->sWeapon;
    if (pWeapon == nullptr)
        return 0;
    Weapon* pNextList = this->NextWeapon;
    this->sWeapon = pWeapon->NextWeapon;
    pWeapon->NextWeapon = pNextList;
    this->NextWeapon = pWeapon;
    pWeapon->InitializeWeapon();
    return (int)pWeapon;
}


    // 0x004CC9E0


// IDA 0x4CC9E0 / BN + port: pop sWeapon, clear its NextWeapon, call
// Weapon::InitializeWeapon and return the popped weapon. IDA pointer return
// preserved as int. No RE call sites; null head is guarded.
int TextLabel::GetWeapon(void){
    Weapon* pWeapon = this->sWeapon;
    if (pWeapon == nullptr)
        return 0;
    this->sWeapon = pWeapon->NextWeapon;
    pWeapon->NextWeapon = nullptr;
    pWeapon->InitializeWeapon();
    return (int)pWeapon;
}


    // 0x004CD9F0


void TextLabel::DestructTextLabel(int arg0){

    }


    // 0x004CDA70


int TextLabel::ReturnWeapon(void){
        return 0;
    }

// IDA 0x4CDA70 / BN disasm + port: Weapon::WeaponReset(pWeapon), then
// pWeapon->NextWeapon = sWeapon and sWeapon = pWeapon. No RE call sites.
void TextLabel::ReturnWeapon(Weapon* pWeapon){
    if (pWeapon == nullptr)
        return;
    pWeapon->Reset();
    pWeapon->NextWeapon = this->sWeapon;
    this->sWeapon = pWeapon;
}


    // 0x004CDA90


int TextLabel::SpawnWeaponProjectile(void){
        return 0;
    }
