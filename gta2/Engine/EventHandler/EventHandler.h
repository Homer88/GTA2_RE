
#ifndef __EVENTHANDLER_H_
#define __EVENTHANDLER_H_


class SpriteS1;

// Partial IDA layout (0x2C bytes). Not all fields/semantics confirmed.
class EventHandler {
public:
    EventHandler* NextElement = nullptr; // +0
    SpriteS1* SpriteS1 = nullptr;        // +4
    EventHandler* pEventHandler = nullptr; // +8 (node/ref in IDA naming is reused)
    void* S65 = nullptr;                  // +0C
    void* Car = nullptr;                  // +10
    int field_14 = 0;                     // +14
    void* S63_1 = nullptr;                // +18
    char field_1C = 0;                    // +1C
    char field_1D = 0;
    char field_1E = 0;
    char field_1F = 0;
    int field_20 = 0;                     // +20
    void* S202 = nullptr;                 // +24
    char field_28 = 0;                    // +28
    char field_29 = 0;
    char field_2A = 0;
    char field_2B = 0;

    int IsUncollidable(void);
    // 0x00425760 IDA/BN: Car::GetCarFlags(this, 0x200) on the same `this` layout.
    // Delegates to proof-backed Car::GetCarFlags; bool returned as legacy int.
    // No RE call sites.
    int IsCarFlagSet(void);
    int Reset(void);
    int ClearCheckpoints(void);
    // 0x00482790 IDA/BN/port: BYTE2(S202) (+0x26) = id, then
    // gScriptThread->ScriptThreadIncreasePedIDCount(id). Pointer return as int.
    int SetOwnerID(unsigned char id);
    int SetOwnerID(void); // legacy stub
    int UpdateSpriteFrame(void);
    int KnockDoor(void);
    // 0x00483C40 IDA/BN: Deactivate(this); tailcall RequestRemoval(this).
    // Delegates to proof-backed CollisionBox methods on the same EventHandler-layout this.
    // BN/IDA void; legacy int kept. No RE call sites.
    int UpdateEvents(void);
    int UpdateWeapon(void);
    int Destroy(void);
    int ApplyCollision(void);
    int SpawnExplosionFX(void);
    int HandleImpact(void);
    int HandlePedImpact(void);

    void ScalarDelete();
    // 0x004824C0 IDA/BN/port: int, *(*(this+8)+0x68)!=0 ? 2048 : 1024.
    // EventHandler.pEventHandler at +8, nested field at +0x68 (raw offset proof-backed).
    // No RE call sites; legacy void-like no-arg signature upgraded to int per IDA/BN.
    int GetRenderFlags();
    // 0x00482540 IDA/BN/port: char/bool, *(+0x18)==113 && IsExplosiveType(*(S65**)(+0xC)).
    bool IsCheckpointActive();
    void ResolvePlayer();
    // 0x004828B0 IDA/BN/port: bool, *(+0x18) != 174. RE field S63_1 at +0x18.
    bool IsActive();
    // 0x00482E80 IDA/BN/port: IsUsable && GetOwnerID>0 && SpriteS1::GetGameObject
    // (port Sub_UpdateCars) -> GameObject.Ped (+0x7C) -> Ped::GetMissionThreadId == GetOwnerID.
    bool CheckTargetMatch(class SpriteS1* sprite);
    void SetDamageType();
    // 0x00482A90 IDA/BN/port: void, EventHandler.Car_ (+0x10) = value. Legacy no-arg stub kept.
    void SetSubObject();
    void SetSubObject(int value);
    void Init();
    void GetGlassPosition();
    // 0x00482BD0 IDA/BN/port: byte [this+0x38] = 0.
    // Proof-backed raw offset; no RE call sites.
    void ClearUpdateFlag();
    // 0x0045E0A0 IDA/BN/port: BYTE2(S202) = a2 == byte [this+0x26].
    // EventHandler.S202_ at +0x24, BYTE1/BYTE2 pattern same as GetOwnerID/GetFlag/SetField1E.
    void SetWeapon(char a2);
    void SetField26();
    void CheckSubStructInactive();
    void SetSpriteConfig();
    void GetPosition();
    void GetDirection();
    void ComputeZone();
    void TriggerCarExplosion();
    void ProcessSpriteCollision();
    void SetCheckpoint();
    void CanBeTargeted();
    void SetState2(int arg0);

    int AddToCheckpoints(); // IDA 0x482630
};

extern EventHandler* gEventHandler;
#endif // !__EVENTHANDLER_H_