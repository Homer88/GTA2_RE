#include "CarDoor.h"

CarDoor gCarDoor;

CarDoor::CarDoor(){

}

CarDoor::~CarDoor(){
    
}
    // 0x0041F660


void CarDoor::StartAnimation(int arg0,unsigned int param_2){

    }


    // 0x0041F680


unsigned char CarDoor::UpdateAnimation(int param_1){
        return 0;
    }

// IDA 0x41F680 / BN: pure door-state transition; no RE call sites.
int CarDoor::UpdateAnimation(){
        int result = this->doorState - 1;
        switch (this->doorState) {
            case 1:
            case 2:
                this->field_C = 50;
                break;
            case 3:
            case 4:
            case 5:
            case 6:
                this->AnimationFrame[1] = 4;
                this->doorState = 2;
                break;
            default:
                break;
        }
        return result;
    }


    // 0x0041F6C0


// IDA 0x41F6C0 / BN: returns old doorState, sets 5 when ajar (1 or 2).
int CarDoor::DoorSetAjar(void){
        int old = this->doorState;
        if (old > 0 && old <= 2) this->doorState = 5;
        return old;
    }


    // 0x00421310


// IDA 0x421310 / BN/port: full pure reset of CarDoor fields.
int CarDoor::S7(void){
        this->PedInDoor = nullptr;
        this->AnimationFrame[2] = 0;
        this->AnimationFrame[0] = 0;
        this->AnimationFrame[1] = 3;
        this->doorState = 0;
        this->field_C = 0;
        return 0;
    }


    // 0x00421340


// IDA 0x421340 / BN: doorState = 0.
void CarDoor::Reset(void){
        this->doorState = 0;
    }


    // 0x00421360


// IDA 0x421360 / BN: return doorState != 0 && doorState != 6.
int CarDoor::IsDoorClosed(void){
        return (this->doorState != 0 && this->doorState != 6) ? 1 : 0;
    }


    // 0x00421380


int CarDoor::SetPedInDoor(void){
        return 0;
    }

// IDA 0x421380 / BN/port: PedInDoor = pPed; return pPed.
Ped* CarDoor::SetPedInDoor(Ped* pPed){
        this->PedInDoor = pPed;
        return pPed;
    }


    // 0x00421390


void CarDoor::HornOn(int param_1){

    }


    // 0x00421A00


int CarDoor::Open(void){
        return 0;
    }


    // 0x00421A80


int CarDoor::Close(void){
        return 0;
    }

// IDA 0x421350 / BN disasm: dword [ecx+4]. Port CarDoor.doorState (+4).
// No RE call sites; IDA int return preserved.
int CarDoor::GetField4(void){
    return this->doorState;
}

// IDA 0x4341B0 / BN disasm: dword [ecx+8]. Port CarDoor.PedInDoor (+8).
// No RE call sites; IDA int return preserved.
int CarDoor::GetPedInDoor(void){
    return (int)this->PedInDoor;
}