#include "CarEngines.h"

CarEngines *gCarEngines;
char gFileGCI[256];

// IDA 0x432830 / BN/port: zero both managed pointers and reset the arrays.
CarEngines::CarEngines(){
    this->PoliceInfo_ = nullptr;
    this->CarPhysicsManager_ = nullptr;
    this->ResetEngineArrays();
}

CarEngines::~CarEngines(){

}

int CarEngines::GetEngineValue(int CarType){

    return 0;
}

// IDA 0x4327E0 / BN/port: pure array lookup; no RE call sites.
Car* CarEngines::GetEngineValue(unsigned char Index){
        return reinterpret_cast<Car*>(this->Arr_256_1[Index]);
    }

    // 0x004327E0 (legacy no-arg overload)


int CarEngines::GetEngineValue(void){
        return 0;
    }

// IDA 0x432800 / BN/port: pure EngineState lookup; no RE call sites.
int CarEngines::State(unsigned char index){
        return this->EngineState[index];
    }

    // 0x00432800 (legacy no-arg overload)


int CarEngines::State(void){
        return 0;
    }

// IDA 0x432810 / BN/port: clear both arrays and return 256.
int CarEngines::ResetEngineArrays(void){
        int result = 0;
        for (; result < 256; ++result) {
            this->Arr_256_1[result] = 0;
            this->EngineState[result] = 0;
        }
        return result;
    }


    // 0x00432CD0


int CarEngines::InitCarPhysics(void){
        return 0;
    }


    // 0x00432D10


int CarEngines::CarInfo(void){
        return 0;
    }


    // 0x00432EA0


int CarEngines::BuildEngineState(void){
        return 0;
    }


    // 0x00432FC0


int CarEngines::LoadFromGci(char* FileName){
        return 0;
    }


    // 0x00433000


int CarEngines::FreeResources(void){
        return 0;
    }


    // 0x00433050


int CarEngines::ReloadGci(void){
        return 0;
    }


    // 0x0045AB70


int CarEngines::TrafficLigthStruct(void){
        return 0;
    }


    // 0x0045ABB0


int CarEngines::S97(void){
        return 0;
    }

// IDA 0x433040 / BN: thunk `jmp CarEngines::FreeResources`; IDA void return
// preserved (BN pseudo char discarded). Delegates to the already present stub;
// no layout/signature change and no RE call sites.
void CarEngines::FreeResources_00433040(void){
    this->FreeResources();
}

// IDA 0x45AB90: CarEngines::FreeResources(this); if ((a2 & 1) != 0) free(this); return this.
// BN: call j_CarEngines::FreeResources, test arg_4 & 1, call j__free, mov eax, saved this.
// Delegates to the already RE-proven FreeResources_00433040(); IDA pointer return is kept as int.
// Include at EOF so existing line numbers stay stable; no RE call sites.
#include <cstdlib>
int CarEngines::_CarEngines(char a2){
    FreeResources_00433040();
    if (a2 & 1)
        free(this);
    return (int)this;
}
