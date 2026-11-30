#include "Passenger.h"


    // 0x00420EA0


// IDA 0x420EA0: bool __thiscall Passenger::Destructor(Passenger *this)
// { return this->Passenger == 0; }
// BN: cmp dword [ecx], 0; sete al; retn. Raw first-dword read; no layout added.
bool Passenger::Destructor(void){
    return *(int*)this == 0;
}


    // 0x00435F70


int Passenger::RemovePassenger(void){
        return 0;
    }


    // 0x00445F10


int Passenger::Add(void){
        return 0;
    }


    // 0x00445F80


int Passenger::AddUnique(void){
        return 0;
    }


    // 0x00446010


int Passenger::Remove(void){
        return 0;
    }


    // 0x004460D0


int Passenger::ClearAll(void){
        return 0;
    }


    // 0x00446120


int Passenger::RemoveAll(void){
        return 0;
    }


    // 0x00505CC0


int Passenger::Initialise(void){
        return 0;
    }
