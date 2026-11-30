#include "SaveSlotAnimatedValue.h"


    // 0x0041DC30


// IDA 0x41DC30 (PlayerStats::GetValue) / BN disasm: return dword [this+0].
// Port cross-check: PlayerStats.MoneyValue at +0. No RE call sites.
int SaveSlotAnimatedValue::GetHealth(void){
    return *(int*)this;
}


    // 0x0044B1D0


int SaveSlotAnimatedValue::Lives(void){
        return 0;
    }


    // 0x0044B390


int SaveSlotAnimatedValue::Animate(void){
        return 0;
    }


    // 0x0045B0A0


// IDA 0x45B0A0 / BN disasm: return byte [this+0x198].
// Port cross-check: PlayerStats.accurcy at +0x198; char return preserved as int.
int SaveSlotAnimatedValue::GetAccurcy(void){
    return *(char*)((char*)this + 0x198);
}


    // 0x004B7490


int SaveSlotAnimatedValue::InitPlayer(void){
        return 0;
    }


    // 0x004B74D0


// IDA 0x4B74D0 / BN disasm: return ecx (this). Pointer preserved as int.
int SaveSlotAnimatedValue::ValueGet(void){
    return (int)this;
}


    // 0x004B85B0


int SaveSlotAnimatedValue::LogCarEvent(void){
        return 0;
    }


    // 0x004B8870


int SaveSlotAnimatedValue::CarDestroyed(void){
        return 0;
    }


    // 0x004B89B0


int SaveSlotAnimatedValue::AddCarDamageMoney(void){
        return 0;
    }


    // 0x004B8A60


int SaveSlotAnimatedValue::GiveMoney20(void){
        return 0;
    }
