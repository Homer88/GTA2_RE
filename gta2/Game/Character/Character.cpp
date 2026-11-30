#include "Character.h"



Character *gCharacter;
    // 0x00420C30


int Character::CharIsValidPedIndex(void){
        return 0;
    }


    // 0x00420C40


int Character::CarSystemManagerUnderCarLimit(void){
        return 0;
    }


    // 0x0043AE10


int Character::FindPed(void){
        return 0;
    }


    // 0x0043AE40


void Character::DestroyPedPool(int arg0){

    }


    // 0x0043DBD0


int Character::CreatePedInCar(void){
        return 0;
    }


    // 0x0043DC60


int Character::CharCreateDriver(void){
        return 0;
    }


    // 0x0043DD80


int Character::CharCreateDummyDriver(void){
        return 0;
    }


    // 0x0043DE10


int Character::CharCreatePed(void){
        return 0;
    }


    // 0x0043DEB0


int Character::CreateRandomPedInCar(void){
        return 0;
    }


    // 0x0043DF60


int Character::CreatePed(void){
        return 0;
    }


    // 0x0043DFB0


int Character::ClonePed(void){
        return 0;
    }


    // 0x0043E270


int Character::CreateDriver(void){
        return 0;
    }


    // 0x00440CC0


int Character::Control(void){
        return 0;
    }


    // 0x004416B0


int Character::Characte(void){
        return 0;
    }


    // 0x004462F0


int Character::IsPedRelatedByGangOrOccupation(void){
        return 0;
    }
void Character::Process(void){}

// IDA 0x420C30 / BN: pure function, return ped <= 0xC (bool promoted to int).
// No port field/call sites; legacy no-arg stub kept.
int Character::CharIsValidPedIndex(unsigned int ped){
    return ped <= 0xC;
}
