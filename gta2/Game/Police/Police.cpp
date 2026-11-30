#include "Police.h"
Police* gPolice;

    // 0x004A9430


int Police::Reset(void){
        return 0;
    }


    // 0x004A9500


int Police::UpdateCopTarget(void){
        return 0;
    }


    // 0x004A9590


int Police::IsPedWanted(void){
        return 0;
    }


    // 0x004A9610


int Police::IsWanted(void){
        return 0;
    }

// IDA 0x4A9610 / BN + port S113: four slots at +0x464 with stride 0x7C;
// Ped_ at slot +0, wanted flag at slot +0x78. No RE call sites.
int Police::IsWanted(Ped* a2){
        for (int i = 0; i < 4; ++i) {
            unsigned char* slot = (unsigned char*)this + 0x464 + (i * 0x7C);
            if (*(int*)slot == (int)a2)
                return *(slot + 0x78) != 0;
        }
        return 0;
    }


    // 0x004A9670


int Police::UpdateCriminalPed(void){
        return 0;
    }


    // 0x004A9A90


int Police::TriggerRiot(void){
        return 0;
    }


    // 0x004A9AE0


int Police::GetFreeDecalSlot(void){
        return 0;
    }


    // 0x004A9D60


int Police::AddCriminal(void){
        return 0;
    }


    // 0x004A9E80


int Police::UpdateCriminalState(void){
        return 0;
    }


    // 0x004A9EF0


int Police::CreateStain(void){
        return 0;
    }


    // 0x004AA030


int Police::ProcessCriminals(void){
        return 0;
    }


    // 0x004AA710


int Police::PoliceSetupPolicePed(void){
        return 0;
    }


    // 0x004AA7B0


int Police::SpawnPoliceCar(void){
        return 0;
    }


    // 0x004AAB90


int Police::_2(void){
        return 0;
    }


    // 0x004AAD40


int Police::UpdateCriminalPosition(void){
        return 0;
    }


    // 0x004AADD0


void Police::SpawnPoliceDriver(int arg0){

    }
void Police::Update(void){}
