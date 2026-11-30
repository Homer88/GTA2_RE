#include "SpawnPoint.h"
class Player; // Ped.h has a typo (`Palyer`) and relies on callers declaring Player.
#include "../Ped/Ped.h"


    // 0x00401B40


int SpawnPoint::SubtractSprite(void){
        return 0;
    }


    // 0x00401B60


int SpawnPoint::WorldCoordinateToScreenCoord(void){
        return 0;
    }


    // 0x004037A0


int SpawnPoint::HasActivePeds(void){
        return 0;
    }


    // 0x004038F0


// IDA 0x4038F0 / BN/port: pure S169::field_40 getter; no RE call sites.
int SpawnPoint::GetInUse(void){
        return this->field_40;
    }


    // 0x00403BE0


int SpawnPoint::UpdateAll(void){
        return 0;
    }


    // 0x00403C40


int SpawnPoint::IsGroupAlive(void){
        return 0;
    }


    // 0x00403DA0


int SpawnPoint::ProcessPeds(void){
        return 0;
    }


    // 0x00403E90


int SpawnPoint::UpdatePedStates(void){
        return 0;
    }


    // 0x00403FB0


int SpawnPoint::PutPedsInCar(void){
        return 0;
    }


    // 0x00404120


int SpawnPoint::SwapPed(void){
        return 0;
    }


    // 0x00404450


// IDA 0x404450 / BN + port S169: walk Ped_Arr9 backwards from Index-1,
// skipping peds whose GetStance bit is set. No RE call sites.
int SpawnPoint::GetLastPed(void){
        int i = (int)this->Index - 1;
        if (i < 0 || i >= 9)
            return 0;
        while (this->Ped_Arr9[i] && this->Ped_Arr9[i]->GetStance()) {
            if (--i < 0)
                return 0;
        }
        return (int)this->Ped_Arr9[i];
    }


    // 0x00404480


int SpawnPoint::SpawnPointGetPedStance(void){
        return 0;
    }


    // 0x00404490


int SpawnPoint::FindClosestPed(void){
        return 0;
    }


    // 0x00404840


int SpawnPoint::IsGroupInCar(void){
        return 0;
    }


    // 0x00404D40


int SpawnPoint::RemovePed(void){
        return 0;
    }


    // 0x00404EF0


int SpawnPoint::LinkPedsToLeader(void){
        return 0;
    }


    // 0x00405240


int SpawnPoint::PutGroupInVehicle(void){
        return 0;
    }
