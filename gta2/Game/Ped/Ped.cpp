#include "../Car/Car.h"
#include "../PowerUp/PowerUp.h"
#include "../Player/Player.h"
#include "Ped.h"



    // 0x003F1004
Ped::Ped() {
    this->isPlayer = NULL;
    this->NextPed;
    this->BasicCleanup();
}


int Ped::FindNearestPlayer(void){
        return 0;
    }


    // 0x00403920


int Ped::SetSearchMode(void){
        return 0;
    }


    // 0x00403930


int Ped::SetAIController(void){
        return 0;
    }


    // 0x00403940


int Ped::SetAssignedCarIndex(void){
        return 0;
    }


    // 0x00403950


int Ped::ClearFlags(void){
        return 0;
    }


    // 0x00403960


int Ped::UpdateState(void){
        return 0;
    }


    // 0x00403970


void  Ped::SetCurrentOccupation(int occupation){
    this->Occupation = occupation;
        
    }


    // 0x00403980


int Ped::GetOccupation(void){
        return this->Occupation;
    }


    // 0x00403990


int Ped::GetCurrentState(void){
    return this->StatusPed;
    }


    // 0x004039A0


void  Ped::SetHealth(unsigned short Health){

    this->Health = Health;
    }


    // 0x004039B0


// 0x004039B0 IDA/BN Ped::SetTargetCarDoorIndex: PositionZ1 = a2. RE field-name impl; RE signature kept for now.
void Ped::SetTargetCarDoorIndex(int a2){
        this->PositionZ1 = a2;
    }


    // 0x004039C0


// 0x004039C0 IDA/BN Ped::GetFlags1: return PositionZ1. RE field-name impl.
int Ped::GetFlags1(void){
        return this->PositionZ1;
    }


    // 0x004039D0


// IDA 0x4039D0: BYTE2(this->PositionZ2); IDA name is stale here.
// BN: byte [ecx+0x226]; port/gta2_clean.h maps +0x226 -> ExitAnimState.
// RE field-name impl; no layout/type change and no RE call sites.
int Ped::GetFlags2(void){
        return (int)(unsigned char)this->ExitAnimState;
    }


    // 0x004039E0


// IDA 0x4039E0: return BYTE1(this->PositionZ2); IDA name is stale here.
// BN: byte [ecx+0x225]; port/gta2_clean.h maps +0x225 -> DamageState.
// RE field-name impl; no layout/type change and no RE call sites.
int Ped::GetDamageState(void){
        return (int)(unsigned char)this->DamageState;
    }


    // 0x004039F0


int Ped::GetSub_4039F0(void){
        return 0;
    }


    // 0x00403A00


int Ped::GetPositionX(void){
        return 0;
    }


    // 0x00403A10


int Ped::GetPositionY(void){
        return 0;
    }


    // 0x00403A20


int Ped::ResetSpecialParam(void){
        return 0;
    }


    // 0x00403A30


int Ped::ResetToDefaults(void){
        return 0;
    }


    // 0x00403A50


int Ped::SetFlags(void){
        return 0;
    }


    // 0x00403A60


int Ped::GetAnimationState(void){
        return 0;
    }


    // 0x00403A70


int Ped::SetAnimationState(void){
        return 0;
    }


    // 0x00403A80


int Ped::GetActionParam(){

        return this->StatePed;
    }


    // 0x00403A90


int Ped::GetCurrentAction(){
    return this->ActionState1;
       
    }


    // 0x00403AA0


int Ped::EnterCar(void){
        return 0;
    }


    // 0x00403AC0


void  Ped::SetAsDriver(Ped* driver){
    this->Driver = driver;
    }


    // 0x00403AD0


int Ped::GetPassenger(void){
        return 0;
    }


    // 0x00403AE0


int Ped::SetLinkedPedestrian(void){
        return 0;
    }


    // 0x00403B00


void Ped::SetVehicle(Car* car){
    this->VehiclePed = car;
    }


    // 0x00403B10


// 0x00403B10 IDA/BN Ped::GetCurrentCar: return VehiclePed. RE field-name impl.
Car* Ped::GetCurrentCar(void){
        return this->VehiclePed;
    }


    // 0x00403B20




    // 0x00403B30


int Ped::GetActionState(void){
        return 0;
    }


    // 0x00403B40


int Ped::SetVehicleDamageState(void){
        return 0;
    }


    // 0x00403B50


int Ped::SetExitAnimationState(void){
        return 0;
    }


    // 0x00403B60 IDA/BN Ped::GetDeadPed: return State == 9 (PEDSTATE_DEAD). RE field-name impl uses StatusPed (RE GetCurrentState returns StatusPed).
int Ped::GetDeadPed(void){
        return this->StatusPed == 9;
    }


    // 0x00403B70


// IDA 0x403B70: return this->GameObject2 != 0; IDA name is stale here.
// BN: [ecx+0x168]; port/gta2_clean.h maps +0x168 -> GameObject_, RE GameObject1.
// RE field-name impl; no layout/type change and no RE call sites.
int Ped::GetExitAnimState(void){
        return this->GameObject1 != nullptr ? 1 : 0;
    }


    // 0x00403B80


// IDA 0x403B80: *(DWORD*)&this->field_10B != 0; IDA name is stale here.
// BN: [ecx+0x16C]; port/gta2_clean.h maps +0x16C -> CurrentCar, RE CurrentCar2.
// RE field-name impl; no layout/type change and no RE call sites.
int Ped::IsInsideVehicle(void){
        return this->CurrentCar2 != nullptr ? 1 : 0;
    }


    // 0x00403B90


// IDA 0x403B90: ((PositionX1 >> 2) & 1); IDA name is stale here.
// BN: dword [ecx+0x21C] >> 2 & 1; port/gta2_clean.h maps +0x21C -> Flags.
// RE field-name impl using Flags (same stale-name case as IsInAction).
int Ped::GetStance(void){
        return (int)((this->Flags >> 2) & 1u);
    }


    // 0x00416B50


int Ped::GetPositionZ(void){
        return 0;
    }


    // 0x00416B60


int Ped::GetCarPlayers(void){
        return 0;
    }


    // 0x00416B80


int Ped::GetPosition(void){
        return 0;
    }


    // 0x0041B0A0


bool  Ped::IsPlayerControlled(){
        return this->isPlayer !=NULL;
    }


    // 0x0041B0B0


int Ped::GetAndResetFlag(void){
        return 0;
    }


    // 0x00420B50


int Ped::GetMissionThreadId(void){
        return 0;
    }


    // 0x00420B60


int Ped::GetIdPlayer(void){
        return this->IdPlayer;
    }


    // 0x00420B70


int Ped::GetSearchType(void){
        return 0;
    }


    // 0x00420B80


void  Ped::SetPoliceNoStar(){

    this->PoliceStar = LEVEL_WANTED_0;
    }


    // 0x00420B90


int Ped::CarSystemManager_SelectTraffic(void){
        return 0;
    }


    // 0x00433190


int Ped::GetOccupationPolice(void){
    switch (this->Occupation) {
    case POLICE:
    case SWAT:
    case FBI:
    case ARMYARMY:
    case UNK_REL_TO_POLICE_1:
    case UNK_REL_TO_POLICE_2:
    case UNK_REL_TO_POLICE_3:
    case UNK_REL_TO_POLICE_4:
        return EMPTY;
    default:
        return PLAYER;
    }
    }


    // 0x004331D0


int Ped::Set_4331D0(void){
        return 0;
    }


    // 0x004331E0


int Ped::IsCriminal(void){
        return 0;
    }


    // 0x00433220


int Ped::RemoveGameObject(void){
        return 0;
    }


    // 0x00433250


int Ped::SpawnMarker(void){
        return 0;
    }


    // 0x00433270


int Ped::TransitionState(void){
        return 0;
    }


    // 0x004332B0


int Ped::SetState(void){
        return 0;
    }


    // 0x00433380


int Ped::IsSearchingPlayer(void){
        return 0;
    }


    // 0x004333A0


int Ped::HasSearchType(void){
        return 0;
    }


    // 0x004333C0


int Ped::SetOccupationAGENT(void){
        return 0;
    }


    // 0x00433430


int Ped::IsTileRoad(void){
        return 0;
    }


    // 0x00433470


int Ped::HasArrowYMinus(void){
        return 0;
    }


    // 0x004334A0


int Ped::IsTileSolid(void){
        return 0;
    }


    // 0x004334D0


int Ped::HasArrowYPlus(void){
        return 0;
    }


    // 0x00433500


int Ped::HasArrowXMinus(void){
        return 0;
    }


    // 0x00433530


int Ped::HasBidirectionalArrow(void){
        return 0;
    }


    // 0x00433580


int Ped::ProcessCommand(void){
        return 0;
    }


    // 0x00433650


int Ped::SetIdleAction(void){
        return 0;
    }


    // 0x00433B40


// 0x00433B40 IDA/BN Ped::Get_433B40: return PositionX1 & 1. RE field-name impl.
char Ped::Get_433B40(void){
        return this->PositionX1 & 1;
    }


    // 0x00433B50


int Ped::DisableGameObject(void){
        return 0;
    }


    // 0x00433B70


// IDA 0x433B70: HIWORD(this->PositionY); IDA name is stale here.
// BN: word [ecx+0x216]; port/gta2_clean.h maps +0x216 -> Health.
// RE field-name impl; no layout/type change and no RE call sites.
int Ped::GetHealthPlayer(void){
        return (int)this->Health;
    }


    // 0x00433B80


int Ped::SetParam(void){
        return 0;
    }


    // 0x00433BA0


int Ped::GetRemap(void){
        return this->Remap;
    }


    // 0x00433BB0


int Ped::SetFlag(void){
        return 0;
    }


    // 0x00433BC0


int Ped::SetGraphicType(void){
        return 0;
    }


    // 0x00433BD0


int Ped::IncrementCounter(void){
        return 0;
    }


    // 0x00433BF0


int Ped::SetLinkedPed(void){
        return 0;
    }


    // 0x00433C10


int Ped::SetRemap_0(void){
        return 0;
    }


    // 0x00433C80


int Ped::SetActionState(void){
        return 0;
    }


    // 0x00433C90


bool  Ped::GetOccupationIsElvis(void){
    return  this->Occupation == ELVIS;
        
    }


    // 0x00433CB0


int Ped::GetPedFromSprite(void){
        return 0;
    }


    // 0x00433DA0


// IDA 0x433DA0: (this->PositionX1 & 0x2000000) != 0 && this->GameObject2.
// BN: test dword [ecx+0x21C], 0x2000000; then dword [ecx+0x168].
// port/gta2_clean.h maps +0x21C -> Flags and +0x168 -> GameObject_, which is
// GameObject1 in RE; IDA field names are stale here. RE field-name impl,
// no layout/type change and there are no RE call sites.
int Ped::IsInAction(void){
        return (this->Flags & 0x2000000u) != 0 && this->GameObject1 != nullptr ? 1 : 0;
    }


    // 0x00433DC0


int Ped::GetPoliceStar(void){
        return this->PoliceStar;
    }


    // 0x00433DD0


int Ped::SetNextAction(void){
        return 0;
    }


    // 0x00433DF0


int Ped::ResetPedState(void){
        return 0;
    }


    // 0x00433E50


int Ped::UpdateIdleTimer(void){
        return 0;
    }


    // 0x00433EB0


int Ped::ProcessCarDamage(void){
        return 0;
    }


    // 0x00434160

Car*  Ped::GetCar(Car* Vehicle){
    this->isPlayer->GetVehicle(Vehicle);
        return Vehicle;
    }


    // 0x00434180


int Ped::UpdateRecovery(void){
        return 0;
    }


    // 0x004341D0


int Ped::ProcessAI(void){
        return 0;
    }


    // 0x00434300


int Ped::GetInCar(void){
        return 0;
    }


    // 0x00434740


int Ped::StopAtObstacle(void){
        return 0;
    }


    // 0x004347D0


int Ped::ReleaseCarriedPed(void){
        return 0;
    }


    // 0x00434870


int Ped::StopCarryingPed(void){
        return 0;
    }


    // 0x00434980


int Ped::StartCarExit(void){
        return 0;
    }


    // 0x00434A30


int Ped::MakeCarDriveable(void){
        return 0;
    }


    // 0x00434B40


int Ped::StartExitAnim(void){
        return 0;
    }


    // 0x00434B80


int Ped::GetSprite(void){
        return 0;
    }


    // 0x00434C00


int Ped::GetCopStars(void){
        return 0;
    }


    // 0x00434C40


unsigned short Ped::SetPoliceStarLevel(unsigned short CopLevel){
    
    switch (CopLevel) {
    case LEVEL_WANTED_6:
        this->PoliceStar = CopLevel;
        return CopLevel;
    case LEVEL_WANTED_5:
        this->PoliceStar = CopLevel;
        return CopLevel;
    case LEVEL_WANTED_4:
        this->PoliceStar = CopLevel;
        return CopLevel;
    case LEVEL_WANTED_3:
        this->PoliceStar = CopLevel;
        return CopLevel;
    case LEVEL_WANTED_2:
        this->PoliceStar = CopLevel;
        return CopLevel;
    case LEVEL_WANTED_1:
        this->PoliceStar = CopLevel;
        return CopLevel;
    case LEVEL_WANTED_0:
        this->PoliceStar = CopLevel;
        return CopLevel;
    default:
        this->PoliceStar = CopLevel;
    }
    return 0;
    }

Ped* Ped::GetPed() {
    return this->LinkedPed;
}
    // 0x00434CD0


int Ped::HandleWantedEvent(void){
        return 0;
    }


    // 0x00434D70


int Ped::GetCombatWeapon(void){
        return 0;
    }


    // 0x00434E60


int Ped::GetCopWeapon(void){
        return 0;
    }


    // 0x00434FF0


int Ped::UpdateGangRespect(void){
        return 0;
    }


    // 0x004353D0


int Ped::UpdateWantedLevel(void){
        return 0;
    }


    // 0x00435490


int Ped::GroupChangeLeader(void){
        return 0;
    }


    // 0x004354C0


int Ped::ReleasePedFromPlayer(void){
        return 0;
    }


    // 0x004354F0


int Ped::IsInTrain(void){
        return 0;
    }


    // 0x00435720


int Ped::BasicCleanup(void){
       
        this->StatePed = 0;
        this->Occupation = DUMMY;
        this->Health = 0;
        this->Remap = 0xff;
        this->TargetCarDoor = 1;
        this->IdPed = 0;
        // TODO дописывать нужно.
        return 0;
    }


    // 0x00435B80


int Ped::CleanupAndUpdateOccupationCounts(void){
        return 0;
    }


    // 0x00435C80


int Ped::SetPedTeleportTarget(void){
        return 0;
    }


    // 0x00435CE0


int Ped::ProcessDamage(void){
        return 0;
    }


    // 0x00435E90


int Ped::EnableInvisibility(void){
        return 0;
    }


    // 0x00435EB0


int Ped::DisableInvisibility(void){
        return 0;
    }


    // 0x00435EE0


int Ped::SetSpriteFlags(void){
        return 0;
    }


    // 0x00435F00


int Ped::ClearCarDoorTarget(void){
        return 0;
    }


    // 0x00435F20


int Ped::SetSpriteDoorFlag(void){
        return 0;
    }


    // 0x00435F40


int Ped::HealPed(void){
    Car* _Car = this->CarCurrent1;

    if (_Car !=NULL) {
        _Car->Repair(); 
        return 1;
    }
    if (this->StatusPed != PEDSTATE_DEAD) {
        this->SetHealth(100);
     }
        return 0;
    }


    // 0x00435FA0


int Ped::CreatePlayer(void){
        return 0;
    }


    // 0x00436070


int Ped::PutPedInCarRelated(void){
        return 0;
    }


    // 0x004360C0


int Ped::SetPedPosition(void){
        return 0;
    }


    // 0x00436220


int Ped::SetDoubleDamage(void){
    
    if ((this != NULL) && (this->isPlayer != NULL)){
        this->isPlayer->GivePowerUp(POWERUP_TYPE_DOUBLE_DAMAGE);
        return 2;
    }
        return 1;
    }


    // 0x00436250


int Ped::DropWeaponPickup(void){
        return 0;
    }


    // 0x00436460


int Ped::FaceTargetPosition(void){
        return 0;
    }


    // 0x00436830


int Ped::RemoveActiveWeapon(void){
        return 0;
    }


    // 0x00436860


int Ped::RemoveSpareWeapon(void){
        return 0;
    }


    // 0x00436890


int Ped::UpdateSpriteDrawState(void){
        return 0;
    }


    // 0x00437010


int Ped::EngagePed(void){
        return 0;
    }


    // 0x004371D0


int Ped::ShouldAttackPed(void){
        return 0;
    }


    // 0x00437670


int Ped::IsTargetInView(void){
        return 0;
    }


    // 0x00437BE0


int Ped::GetTargetPed(void){
        return 0;
    }


    // 0x00437EC0


int Ped::CheckObjectiveCar(void){
        return 0;
    }


    // 0x004390F0


int Ped::ApplyKnockback(void){
        return 0;
    }


    // 0x00439190


int Ped::ProcessCollision(void){
        return 0;
    }


    // 0x00439780


int Ped::UpdateCarDamageState2(void){
        return 0;
    }


    // 0x00439810


int Ped::UpdateCarDamageState(void){
        return 0;
    }


    // 0x004398B0


int Ped::ReleaseCarriedPedOnHit(void){
        return 0;
    }


    // 0x00439970


int Ped::UpdateCarriedPed(void){
        return 0;
    }


    // 0x00439D30


int Ped::DragCarriedPed(void){
        return 0;
    }


    // 0x00439E60


int Ped::ProcessEnterCar(void){
        return 0;
    }


    // 0x0043A210


int Ped::AbortEnterCar(void){
        return 0;
    }


    // 0x0043A290


int Ped::MoveToTarget(void){
        return 0;
    }


    // 0x0043A340


int Ped::WalkToTarget(void){
        return 0;
    }


    // 0x0043A3C0


int Ped::ProcFollowPath(void){
        return 0;
    }


    // 0x0043A490


int Ped::ProcCrossRoad(void){
        return 0;
    }


    // 0x0043A550


int Ped::ProcCrossStreet1(void){
        return 0;
    }


    // 0x0043A660


int Ped::ProcCrossStreet2(void){
        return 0;
    }


    // 0x0043A770


int Ped::ProcCrossStreet3(void){
        return 0;
    }


    // 0x0043A880


int Ped::ProcCrossStreet4(void){
        return 0;
    }


    // 0x0043A990


int Ped::ProcBoardTrain(void){
        return 0;
    }


    // 0x0043AA10


int Ped::ProcChasePlayer(void){
        return 0;
    }


    // 0x0043AB10


int Ped::GetCopLevel(void){
        return 0;
    }


    // 0x0043AD10


int Ped::GiveWeapon(void){
        return 0;
    }


    // 0x0043AEE0


int Ped::CopyPed(void){
        return 0;
    }


    // 0x0043B560


int Ped::ReleaseCarDoor(void){
        return 0;
    }


    // 0x0043B570


int Ped::PlacePedOnTile(void){
        return 0;
    }


    // 0x0043B7C0


void Ped::PlayRandomGesture(int arg0){

    }


    // 0x0043B9D0


int Ped::ProcSpawnTrainRider(void){
        return 0;
    }


    // 0x0043BB50


int Ped::CleanupPed(void){
        return 0;
    }


    // 0x0043BBC0


int Ped::SetObjective(void){
        return 0;
    }


    // 0x0043BEC0


int Ped::SetRampageCriminal(void){
        return 0;
    }


    // 0x0043C110


int Ped::AreAnyPedActive(void){
   /* if ((((this->GameObject1 != NULL &&
        this->Vehicle==NULL && this->))))*/
        return 0;
    }


    // 0x0043C480


int Ped::ProcGetInCar(void){
        return 0;
    }


    // 0x0043D1C0


int Ped::ProcEnterCar(void){
        return 0;
    }


    // 0x0043D830


int Ped::SetNPCWeapon(void){
        return 0;
    }


    // 0x0043D880


int Ped::ReportKill(void){
        return 0;
    }


    // 0x0043E140


int Ped::PlacePed(void){
        return 0;
    }


    // 0x0043E350


int Ped::EnterCarAsPassenger(void){
        return 0;
    }


    // 0x0043E3A0


int Ped::ComputeFacingRotation(void){
        return 0;
    }


    // 0x0043E650


int Ped::CleanUp(void){
        return 0;
    }


    // 0x0043E8B0


int Ped::ProcMugger(void){
        return 0;
    }


    // 0x0043EAF0


int Ped::ProcTrainAgent(void){
        return 0;
    }


    // 0x0043EBC0


int Ped::ProcCop(void){
        return 0;
    }


    // 0x0043EC30


int Ped::AbandonVehicle(void){
        return 0;
    }


    // 0x0043ECC0


int Ped::SearchForPed(void){
        return this->TypeSearch;
    }


    // 0x0043F180


int Ped::SyncWithGameObject(void){
        return 0;
    }


    // 0x0043F340


int Ped::ProcessCombat(void){
        return 0;
    }


    // 0x0043FD10


int Ped::ProcessCar(void){
        return 0;
    }


    // 0x0043FEE0


int Ped::ProcGetOnPublicTransport(void){
        return 0;
    }


    // 0x004402C0


int Ped::CopyPedAttributes(void){
        return 0;
    }


    // 0x00440350


int Ped::GroupCreate(void){
        return 0;
    }


    // 0x004411B0


int Ped::KillPed(void){
        return 0;
    }


    // 0x004419E0


int Ped::TakeDamage(void){
        return 0;
    }


    // 0x00441A30


int Ped::HandleDamage(void){
        return 0;
    }


    // 0x00441F10


int Ped::ResetPed(void){
        return 0;
    }


    // 0x00442050


int Ped::ProcCarThief(void){
        return 0;
    }


    // 0x00442420


int Ped::ProcTaxiPassenger(void){
        return 0;
    }


    // 0x004427E0


int Ped::ProcBusPassenger(void){
        return 0;
    }


    // 0x00442A40


int Ped::ProcDriver(void){
        return 0;
    }


    // 0x00442DE0


int Ped::ProcessByOccupation(void){
        return 0;
    }


    // 0x00443170


int Ped::ProcessByState(void){
        return 0;
    }


    // 0x004436A0


int Ped::ProcAttackTarget(void){
        return 0;
    }


    // 0x00443C30


int Ped::ProcExitCar(void){
        return 0;
    }


    // 0x004440F0


int Ped::ProcExitToTaxi(void){
        return 0;
    }


    // 0x004441B0


int Ped::ProcWalk(void){
        return 0;
    }


    // 0x00444900


int Ped::ProcWalkIdle(void){
        return 0;
    }


    // 0x00444910


int Ped::ProcWalkPlayer(void){
        return 0;
    }


    // 0x00444920


int Ped::ProcWalkArea(void){
        return 0;
    }


    // 0x00444930


int Ped::CreateGroup(void){
        return 0;
    }


    // 0x00444A70


int Ped::ProcDie(void){
        return 0;
    }


    // 0x00444B50


int Ped::PunchPed(void){
        return 0;
    }


    // 0x00444D00


int Ped::ProcessByAction(void){
        return 0;
    }


    // 0x00445230


int Ped::ProcGunCombat(void){
        return 0;
    }


    // 0x00445330


int Ped::Process(void){
        return 0;
    }


    // 0x004454D0


int Ped::ProcessStateAction(void){
        return 0;
    }


    // 0x004454E0


int Ped::Tick(void){
        return 0;
    }


    // 0x00445C30


int Ped::GetNearestPassenger(void){
        return 0;
    }


    // 0x00450CB0


int Ped::getCarDamageState(void){
        return 0;
    }


    // 0x00472FD0


int Ped::IsCarIndexUnassigned(void){
        return 0;
    }


    // 0x00476840


int Ped::SetupTrace(void){
        return 0;
    }


    // 0x00482080


// 0x00482080 IDA/BN Ped::SetMoneyValue: PositionX1 &= 0xFBFFFFFF. RE field-name impl.
void Ped::SetMoneyValue(void){
        this->PositionX1 &= 0xFBFFFFFF;
    }


    // 0x00493000


int Ped::SetZone(void){
        return 0;
    }


    // 0x004A5040


// 0x004A5040 IDA/BN Ped::IsTargetCarDoor: return PositionZ1 != 1. RE field-name impl.
bool Ped::IsTargetCarDoor(void){
        return this->PositionZ1 != 1;
    }


    // 0x004A5050


int Ped::SetHealthFullPlayer(void){
        return 0;
    }


    // 0x004A5060


// 0x004A5060 IDA/BN Ped::SetStatusFlag: PositionX1 |= 0x4000000u. RE field-name impl.
void Ped::SetStatusFlag(void){
        this->PositionX1 |= 0x4000000u;
    }

// 0x00433CA0 IDA/BN Ped::Ped_IsInCar: (PositionX1 >> 11) & 1. RE field-name impl.
unsigned char Ped::Ped_IsInCar() {
    return (unsigned char)(((unsigned int)this->PositionX1 >> 11) & 1u);
}


    // 0x004AF860


int Ped::SetCar(void){
        return 0;
    }


    // 0x004AF880


int Ped::SetCar2(void){
        return 0;
    }


    // 0x004C6750


int Ped::ShowMessageToPlayer(void){
        return 0;
    }