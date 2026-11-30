#include "VehiclePool.h"


    // 0x004BCA80


int VehiclePool::IsOwnedByOtherPlayer(int arg0){
        return 0;
    }


    // 0x004BE830


int VehiclePool::IsObjectTracked(void){
        return 0;
    }


    // 0x004BE850

// IDA 0x4BE850 / BN: dword [ecx+0x18] in [0x11F, 0x125].
// Port cross-check: EventHandler.S63_1_ at +0x18 (port-out stale name DamageType).
// RE skeleton has no fields/call sites; raw offset preserves layout.
unsigned char VehiclePool::IsSpecialObject(void){
        int value = *(int*)((char*)this + 0x18);
        return value >= 0x11F && value <= 0x125;
    }


    // 0x004BE870


int VehiclePool::CreateVehicle(void){
        return 0;
    }


    // 0x004BECB0


int VehiclePool::RemoveVehicle(void){
        return 0;
    }


    // 0x004BEE10


int VehiclePool::GetVehicleFromPool(void){
        return 0;
    }