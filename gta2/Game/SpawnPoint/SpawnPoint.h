
#ifndef __SPAWNPOINT_H_
#define __SPAWNPOINT_H_


class Ped;

// IDA/BN/port: SpawnPoint methods operate on S169. Full confirmed skeleton:
// Ped1 +0, Ped_Arr9[9] +4, Index +0x34, pPed +0x3C, field_40 +0x40 (size 0x44).
class SpawnPoint{
    public:
    unsigned char _pad0[4] = {};
    class Ped* Ped_Arr9[9] = {};
    unsigned char _pad28[4] = {};
    class Ped* Ped_ = nullptr;
    int field_30 = 0;
    unsigned char Index = 0;
    unsigned char _pad35[3] = {};
    int field_38 = 0;
    class Ped* pPed = nullptr;
    int field_40 = 0;

    // 0x00401B40
    int SubtractSprite(void);
    // 0x00401B60
    int WorldCoordinateToScreenCoord(void);
    // 0x00403650
    int RemovePedsFromCarsAndCompact(void);
    // 0x004037A0
    int HasActivePeds(void);
    // 0x004038F0
    int GetInUse(void);
    // 0x00403BE0
    int UpdateAll(void);
    // 0x00403C40
    int IsGroupAlive(void);
    // 0x00403D10 IDA Ped::CheckInsideVehicle / BN PedGroup::CheckLeaderInVehicle; Ped_ +0x2C.
    int CheckLeaderInVehicle(void);
    // 0x00403D20 IDA AIController::IsPedInActiveState / BN PedGroup::IsLeaderInState3Or5; Ped_ +0x2C.
    int IsLeaderInState3Or5(void);
    // 0x00403DA0
    int ProcessPeds(void);
    // 0x00403E90
    int UpdatePedStates(void);
    // 0x00403FB0
    int PutPedsInCar(void);
    // 0x00404120
    int SwapPed(void);
    // 0x00404450
    int GetLastPed(void);
    // 0x00404480
    int SpawnPointGetPedStance(void);
    // 0x00404490
    int FindClosestPed(void);
    // 0x00404840
    int IsGroupInCar(void);
    // 0x00404D40
    int RemovePed(void);
    // 0x00404EF0
    int LinkPedsToLeader(void);
    // 0x00405240
    int PutGroupInVehicle(void);


// ==== импорт имён из gm ====
    // 3 функций
    // 0x004B3110: SpawnPoint::InitFromPoint1
    void InitFromPoint1();
    // 0x004B3130: SpawnPoint::InitFromPoint2
    void InitFromPoint2();
    // 0x004BA620: SpawnPoint::DecodeSpawnData
    void DecodeSpawnData();


    // 0x0049E540
    // (gm) : Player::IsTileBlockedPlayer -> SpawnPoint::IsSlotActive
    int IsSlotActive(int arg0, int arg1);
    // 0x0049E570
    // (gm) : Player::IsTileOneWay -> SpawnPoint::IsSlotFree
    int IsSlotFree(int arg0, int arg1);
};
static_assert(sizeof(SpawnPoint) == 0x44, "SpawnPoint/S169 layout must match IDA/port");

#endif // !__SPAWNPOINT_H_