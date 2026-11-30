
#ifndef __COLLISIONBOX_H_
#define __COLLISIONBOX_H_


class EventHandler;
class SpriteS1;

// Partial IDA layout. Full pool array not represented; use guarded alloc for MOBJ debug spawn.
class CollisionBox {
public:
    EventHandler* FirstElement = nullptr; // +0
    EventHandler* pS63 = nullptr;         // +4

    EventHandler* CollisionBoxAllocHandler();      // 0x4829A0
    EventHandler* CollisionBoxAllocHandlerClear(); // 0x4829C0
    EventHandler* InitFromSpawn(EventHandler* eh, void* nodeId, int x, int y, int z, void* rot); // 0x483990
    int CollisionBoxDeleteHandler(EventHandler* eh); // 0x484D60
    EventHandler* ReleaseHandler(EventHandler* eh);  // 0x484DB0

    // 0x00420FF0 IDA/BN/port: BYTE2(S202) == byte [this+0x26].
    // EventHandler.S202_ at +0x24, BYTE2 => +0x26. Same proof as SetField1E.
    // IDA char return preserved as int for legacy decl; no RE call sites.
    int GetOwnerID(void);
    // 0x00421060 IDA/BN/port: *( *(this+8) + 0x34 ) in {6,7,8,9}.
    // Same EventHandler.pEventHandler+8 / stride 0x2C => +0x34 pattern.
    int IsSpecialType(void);
    // 0x00421080 IDA/BN/port: *( *(this+8) + 0x34 ) not in {1,6,7,8,9,10,12}.
    // EventHandler.pEventHandler at +8, next element field_14-like at +0x34.
    // Raw offset/pattern consistent with other CollisionBox methods; no RE call sites.
    int IsUsable(void);
    // 0x004340A0 IDA/BN/port: return BYTE2(S202) == byte [this+0x26].
    // Same EventHandler.S202_ +0x24 / BYTE2 => +0x26 proof as GetOwnerID/SetField1E.
    // IDA char return preserved as int for legacy decl; no RE call sites.
    int GetFlag(void);
    int SyncCarPosition(void);
    int HandleExplosion(void);
    int AddToCheckpoints(void);
    int RemoveFromCheckpoints(void);
    // 0x004827B0 IDA/BN/port: BYTE1(S202) = 1 == byte [this+0x25].
    // EventHandler.S202_ at +0x24, BYTE1 => +0x25. Same raw-offset pattern.
    // IDA/BN void; legacy int return preserved, no RE call sites.
    int RequestRemoval(void);
    // 0x00482970 IDA/BN/port: return &S63[0] == this + 8 (Object layout).
    int GetS63(void);
    // 0x00482C00 IDA/BN/port: BYTE2(this->S202) where EventHandler.S202_ is
    // +0x24 (4 bytes), i.e. byte +0x26. IDA returns the written char.
    char SetField1E(char value);
    // 0x00482C10 IDA/BN/port: EventHandler.S65_ +0xC; S65.field_4 +4,
    // S65.field_6 +6; HIBYTE(field_6) == byte +7. No RE call sites.
    bool GetAnimFrame(void);
    // 0x0040FEF0 IDA/BN/port: S32 is 0xC bytes; this[2].currentData == +0x18.
    // Pointer return kept as legacy int; no RE call sites.
    int GetEventGameObject(void);
    // 0x00482BF0 IDA/BN/port: EventHandler.SpriteS1_ is +0x4; calls
    // SpriteS1::SetSpriteType(29). BN shows void retn; no RE call sites.
    void SetSpriteType(void);
    // 0x00482C80 IDA/BN/port: *a2 = *( *(this+8) + 0x18 ).
    // EventHandler.pEventHandler is +8, S63_1 is +0x18. No RE call sites.
    void GetDamageType(int* out);
    // 0x00482C90 IDA/BN/port: p=pEventHandler[+8], v=*p+0x34; v==3||4 || (v<=2 && *(p+0x44)==2).
    // Same EventHandler pEventHandler+8 / stride 0x2C raw-offset pattern; no RE call sites.
    int IsCollisionAllowed(void);
    // 0x00482FA0 IDA/BN: v=*( *(this+8) + 0x54 ) == pEventHandler[1].field_28;
    // switch(v) checks SpriteS1::getSpriteType(a2). No RE call sites.
    char CanHitSprite(SpriteS1* sprite);
    // 0x00483030 IDA/BN: a2 && CanHitSprite(a2) && !EventHandler::CheckTargetMatch(a2).
    // Delegates to already proof-backed helpers; no RE call sites.
    bool CheckTargetHit(SpriteS1* sprite);
    // 0x004973E0 IDA/BN: bool IsTargetValid(EventHandler*, char a2) =
    // IsUsable(this) && BYTE2(S202) == a2 (byte [this+0x26]).
    bool IsTargetValid(char a2);
    // 0x00482C30 IDA/BN/port: SpriteS1 at +4; calls SpriteS1::SetPositionFromString(this,a2).
    // Returns a2 in IDA; legacy int return kept. No RE call sites.
    int SetColliderPosition(int* pos);
    int SpriteS1SetLinks(void);
    int UpdateCarDoor(void);
    // 0x00482F60 IDA/BN/port: if (field_20==2) { push onto gCollisionBox->pS63; field_20=1; }
    // EventHandler.field_20 at +0x20. Inlines CollisionBoxPushHandler logic; no RE call sites.
    int Deactivate(void);
    // 0x00482F80 IDA/BN/port: if (field_20==1) { remove from gCollisionBox->pS63; field_20=2; }
    // Symmetric to Deactivate. Inlines RemoveHandler; no RE call sites.
    int RemoveEventHandler(void);
    // 0x00483C50 IDA/BN: CollisionBoxSetActive - calls Deactivate(), sets LOBYTE(S202/+0x24)=1.
    // EventHandler.S202_ at +0x24. BN void; legacy int kept. No RE call sites.
    int SetActive(void);
    // 0x00483C60 IDA/BN/port: CollisionBoxSetState - Deactivate(), then LOBYTE(S202/+0x24)=a2.
    // EventHandler.S202_ at +0x24; IDA char return a2. No RE call sites.
    char CollisionBoxSetState(char value);
    int GetTileStyle(void);
    int FreeCollisionBox(void);
    int AttemptEnterCar(void);
    int Cleanup(void);
    int CreateEvent(void);
    int UpdateAnimTimer(void);
    int UpdateAnimation(void);
    int UpdateByType(void);
    int UpdateObject(void);
    void SpawnPedOnCollision();
};

extern CollisionBox* gCollisionBox;
#endif // !__COLLISIONBOX_H_