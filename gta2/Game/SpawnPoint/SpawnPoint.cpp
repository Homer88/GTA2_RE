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


    // 0x00403650


// IDA/BN SpawnPoint::S169::RemovePedsFromCarsAndCompact: saves Index to +0x36,
// kills leader/peds with CurrentCar2 (+0x16C) set, compacts Ped_Arr9, returns 1
// if any ped remains. Raw S169 byte at +0x36 inside accepted 0x44 layout; no
// RE call sites.
int SpawnPoint::RemovePedsFromCarsAndCompact(void){
        unsigned char idx = this->Index;
        ((unsigned char*)this)[0x36] = idx;
        Ped* leader = this->Ped_;
        if (leader && leader->CurrentCar2) {
            leader->KillPed();
            this->Ped_ = 0;
        }
        for (unsigned char i = 0; i < idx; ++i) {
            Ped* p = this->Ped_Arr9[i];
            if (p && p->CurrentCar2) {
                p->KillPed();
                this->Ped_Arr9[i] = 0;
            }
        }
        for (unsigned char i = 0; i < this->Index; ++i) {
            if (this->Ped_Arr9[i]) continue;
            unsigned char j = i;
            while (j < this->Index && !this->Ped_Arr9[j]) ++j;
            if (j >= this->Index) continue;
            this->Ped_Arr9[i] = this->Ped_Arr9[j];
            this->Ped_Arr9[j] = 0;
        }
        unsigned char v8 = 0;
        if (!this->Ped_Arr9[0]) return 0;
        do {
            ++v8;
        } while (v8 < 9 && this->Ped_Arr9[v8]);
        return v8 != 0;
    }


    // 0x004037A0


// IDA/BN SpawnPoint::S169::HasActivePeds: return 0 if any Ped_Arr9[i] (i<Index)
// has CurrentCar2 (+0x16C) set, else 1. Raw S169/SpawnPoint layout; no RE call sites.
int SpawnPoint::HasActivePeds(void){
        unsigned char idx = this->Index;
        for (unsigned char i = 0; i < idx; ++i) {
            Ped* p = this->Ped_Arr9[i];
            if (p && p->CurrentCar2) return 0;
        }
        return 1;
    }


    // 0x004038F0


// IDA 0x4038F0 / BN/port: pure S169::field_40 getter; no RE call sites.
int SpawnPoint::GetInUse(void){
        return this->field_40;
    }


    // 0x00403BE0


// IDA 0x403BE0 / BN SpawnPoint::UpdateAll: resets S169 state, calls
// Ped::ResetToDefaults on Ped_ (+0x2C) and each Ped_Arr9[0..8] (+4),
// clears pointers/flags. Raw writes inside accepted S169/SpawnPoint 0x44 skeleton;
// no layout change; no RE call sites.
int SpawnPoint::UpdateAll(void){
        char* b = (char*)this;
        b[0x40] = 0;
        *(int*)(b + 0x38) = 2;
        *(int*)(b + 0x30) = 0;
        b[0x36] = 0;
        b[0x34] = 0;
        if (this->Ped_) this->Ped_->ResetToDefaults();
        this->Ped_ = nullptr;
        b[0] = 1;
        b[1] = 0;
        b[0x34] = 0;
        b[0x35] = 0;
        for (int i = 0; i < 9; ++i) {
            if (this->Ped_Arr9[i]) this->Ped_Arr9[i]->ResetToDefaults();
            this->Ped_Arr9[i] = nullptr;
        }
        return 0;
    }


    // 0x00403C40


// IDA 0x403C40 / BN SpawnPoint::IsGroupAlive: returns true if leader Ped_ (+0x2C)
// and all active Ped_Arr9[0..Index-1] have GameObject1 (+0x168) and
// GetSub_4039F0() >= 0x28. Raw S169/SpawnPoint layout reads; no RE call sites.
int SpawnPoint::IsGroupAlive(void){
        Ped* ped = this->Ped_;
        if (!ped || !ped->GameObject1 || (unsigned short)ped->GetSub_4039F0() < 0x28u) return 0;
        unsigned char idx = this->Index;
        for (unsigned char i = 0; i < idx; ++i) {
            Ped* p = this->Ped_Arr9[i];
            if (!p || !p->GameObject1 || (unsigned short)p->GetSub_4039F0() < 0x28u) return 0;
        }
        return 1;
    }


    // 0x00403D10


// IDA 0x403D10 Ped::CheckInsideVehicle / BN PedGroup::CheckLeaderInVehicle:
// return Ped::IsInsideVehicle(this->Ped_). Same S169/SpawnPoint +0x2C layout; no RE call sites.
int SpawnPoint::CheckLeaderInVehicle(void){
        return this->Ped_ ? this->Ped_->IsInsideVehicle() : 0;
    }


    // 0x00403D20


// IDA 0x403D20 AIController::IsPedInActiveState / BN PedGroup::IsLeaderInState3Or5:
// state==3 || state==5 on Ped_ (+0x2C). Same S169/SpawnPoint layout; no RE call sites.
int SpawnPoint::IsLeaderInState3Or5(void){
        if (!this->Ped_) return 0;
        int state = this->Ped_->GetCurrentState();
        return (state == 3 || state == 5) ? 1 : 0;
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


// IDA/BN SpawnPoint::SpawnPointGetPedStance: return Ped::GetStance(Ped_ +0x2C).
// Same S169/SpawnPoint layout; no RE call sites.
int SpawnPoint::SpawnPointGetPedStance(void){
        return this->Ped_ ? this->Ped_->GetStance() : 0;
    }


    // 0x00404490


int SpawnPoint::FindClosestPed(void){
        return 0;
    }


    // 0x00404840


// IDA/BN SpawnPoint::IsGroupInCar: if Index==0 return Ped_->CurrentCar2 (+0x16C) != 0;
// else all Ped_Arr9[0..Index-1] must have GetCurrentState()==10. No RE call sites.
int SpawnPoint::IsGroupInCar(void){
        unsigned char idx = this->Index;
        if (idx == 0) {
            return (this->Ped_ && this->Ped_->CurrentCar2) ? 1 : 0;
        }
        for (unsigned char i = 0; i < idx; ++i) {
            Ped* p = this->Ped_Arr9[i];
            if (!p || p->GetCurrentState() != 10) return 0;
        }
        return 1;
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
