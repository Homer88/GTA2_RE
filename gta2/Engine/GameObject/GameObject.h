
#ifndef __GAMEOBJECT_H_
#define __GAMEOBJECT_H_


class GameObject{
    public:

    // 0x00403900
    int GetVehicle(void);
    // 0x00403910 IDA/BN/port: NextGameObject at +0x3C = arg; BN void, retn 4.
    void LinkTo(int next);
    int LinkTo(void);
    // 0x004338E0
    int SetPed(void);
    // 0x004338E0 IDA/BN: Ped* -> Ped_ (+0x7C). Legacy no-arg stub kept.
    void SetPed(int ped);
    // 0x00433910
    int set_ped_state_1(void);
    // 0x00433910 IDA/BN: dword [this+8] = state (port field_8). Legacy no-arg stub kept.
    void set_ped_state_1(int state);
    // 0x00433920
    int SetSpeed(void);
    // 0x00433A40
    int GetRotation(void);
    // 0x00433A40 IDA: __int16* __thiscall GameObject::GetRotation(GameObject*, __int16*); legacy no-arg stub kept.
    int GetRotation(short* rotation);
    // 0x00433A50
    int SetAnimationFrame(void);
    // 0x00433A50 IDA: void __thiscall GameObject::SetAnimationFrame(GameObject*, int); legacy no-arg stub kept.
    void SetAnimationFrame(int frame);
    // 0x00433A80
    int GetDoorState(void);
    // 0x00433A90 IDA: char __thiscall GameObject::ReadDoorByte(GameObject*).
    char ReadDoorByte(void);
    // 0x00433AC0 IDA stale Ped::PedSetSpriteFlags; BN: GameObject::RefreshSprite.
    // SpriteS1_ (+0x80) -> SetFlags(1,8).
    void RefreshSprite(void);
    // 0x00491E40
    int Destroy(void);
    // 0x00493690
    int DropObject(void);
    // 0x00493850
    int AllocateSprite(void);
    // 0x004938A0
    int ApplyEffect(void);
    // 0x00494180
    int UpdateHeight(void);
    // 0x00496880
    int UpdatePed(void);
    // 0x004995A0
    int FindPath(void);
    // 0x0049A560
    int ProcessPedestrian(void);
    // 0x0049B0D0
    int ProcessVehicle(void);
    // 0x0049BAC0 IDA/BN: thunk `jmp GameObject::ProcessVehicle`; IDA void
    // return preserved. Delegates to the existing stub; no RE call sites.
    void ProcessVehicle_0049BAC0(void);

    // 0x004338D0 IDA GameObject::GetSpriteS1 / BN: dword [this+0x80] (port SpriteS1_).
    int GetSpriteS1();
    // 0x00433A20 IDA/BN: dword [this+0x7C] (port Ped_); legacy name GetPed.
    int GetPed();
    // 0x00433900 IDA/BN: Car* -> GetVehicle (+0x84).
    void SetCar(int car);
    // 0x00433A30 IDA/BN: Rotation (+0x40) = short.
    void SetRotation(short rotation);
    // 0x00433A60 IDA/BN: field_10 (+0x10) = int.
    void SetX(int x);


// ==== импорт имён из gm ====
    // 33 функций
    // 0x004338D0: GameObject::GetSprite
    void GetSprite();
    // 0x00433A70: GameObject::SetParam
    void SetParam();
    // 0x00433A70 IDA/BN: byte [this+0x68] = 0; dword [this+0x6C] = param.
    void SetParam(int param);
    // 0x00433AA0 IDA/BN: bool IsActive(); byte [this+0x69] != 0.
    bool IsActive(void);
    // 0x00433AB0 IDA/BN: SetActive(); byte [this+0x16] = 1.
    void SetActive(void);
    // 0x00433AD0 IDA stale Ped::DisableInvisibility; BN: GameObject::ClearFlag.
    // calls SpriteS1::SetFlags(0,0) on SpriteS1_ (+0x80).
    void ClearFlag();
    // 0x00433AE0 IDA stale Ped::PedSetSpriteDoorFlag; BN: GameObject::SetFireFlag.
    // jmp SpriteS1::SetFlag on SpriteS1_ (+0x80).
    void SetFireFlag();
    // 0x00433AF0 IDA stale Ped::ClearCarDoorTarget; BN: GameObject::ClearFireFlag.
    // jmp SpriteS1::ClearFlag on SpriteS1_ (+0x80).
    void ClearFireFlag();
    // 0x00491DE0: GameObject::ResetFireState - needs Car::ExtinguishCar proof; stub kept.
    void ResetFireState();
    // 0x00491EE0 IDA/BN: return *(int*)this >> 14 (port head +0).
    int WorldToGridX(void);
    // 0x00491EF0: GameObject::TurnRight
    // IDA/BN: dword [this] += 0x4000 (port head at +0); BN void, no RE call sites.
    void TurnRight();
    // 0x00491F00: GameObject::TurnLeft
    // IDA/BN: dword [this] -= 0x4000 (port head at +0); BN void, no RE call sites.
    void TurnLeft();
    // 0x00491F80: GameObject::IsTurnAllowed
    void IsTurnAllowed();
    // 0x004920A0: GameObject::UpdateHitch
    void UpdateHitch();
    // 0x00492170: GameObject::GetId
    void GetId();
    // 0x00492170 IDA/BN: dword [this+8] -> *out; return out (port field_8).
    int GetId(int* out);
    // 0x00492190: GameObject::IsPathClear
    void IsPathClear();
    // 0x00492400: GameObject::StartMoving
    void StartMoving();
    // 0x004928B0: GameObject::Steer
    void Steer();
    // 0x00492C20: GameObject::GetSpawnIndex
    void GetSpawnIndex();
    // 0x00492C30: GameObject::UpdatePerpendicular
    void UpdatePerpendicular();
    // 0x00492CB0: GameObject::SetTargetPed
    void SetTargetPed();
    // 0x00492CC0: GameObject::GetAttackRadius
    void GetAttackRadius();
    // 0x00492CE0: GameObject::GetPlayerOne
    void GetPlayerOne();
    // 0x00492CF0: GameObject::GetPlayerTwo
    void GetPlayerTwo();
    // 0x00492D00: GameObject::FindNextTile
    void FindNextTile();
    // 0x00492FD0: GameObject::IsInTaxi
    void IsInTaxi();
    // 0x00493610: GameObject::CanReactToPlayer
    void CanReactToPlayer();
    // 0x00493780: GameObject::GetPedAndSpawnPoint
    void GetPedAndSpawnPoint();
    // 0x00495980: GameObject::UpdateMovement
    void UpdateMovement();
    // 0x00496500: GameObject::FindPathBackToNode
    void FindPathBackToNode();
    // 0x00497480: GameObject::CanTargetSprite
    void CanTargetSprite();
    // 0x0049C680: GameObject::IsTileBlocked
    void IsTileBlocked();
    // 0x0049C9D0: GameObject::SetNodeTarget
    void SetNodeTarget();
    // 0x0049CB60: GameObject::CanMoveToNode
    void CanMoveToNode();

    // 0x0049DD30
    // (gm) ������: Player::SetEnergyMax -> GameObject::SetCarDamageColour
    void SetCarDamageColour(int arg0);
};
#endif // !__GAMEOBJECT_H_