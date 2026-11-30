#include "CollisionBox.h"
#include "../../Engine/EventHandler/EventHandler.h"
#include "../../Engine/SpriteS1/SpriteS1.h"
#include <new>

CollisionBox* gCollisionBox = nullptr;


    // 0x00420FF0


// IDA 0x420FF0: char __thiscall EventHandler::GetOwnerID(EventHandler *this)
// { return BYTE2(this->S202); }
// BN: mov al, byte [ecx+0x26]; retn.
// Port: EventHandler.S202_ at +0x24, BYTE2 => +0x26. Same EventHandler-layout
// raw-offset convention as SetField1E; no layout change, no RE call sites.
int CollisionBox::GetOwnerID(void){
        return *(unsigned char*)((char*)this + 0x26);
    }


    // 0x00421060


// IDA 0x421060: bool __thiscall CollisionBox::IsSpecialType(EventHandler *this)
// { p = this->pEventHandler[1].pEventHandler; return p==6||p==7||p==8||p==9; }
// BN: mov eax,[ecx+8]; mov eax,[eax+0x34]; cmp 6/7/8/9.
// Port: EventHandler.pEventHandler +8, next element stride 0x2C => +0x34. Same
// raw-offset/EventHandler-layout convention; no layout change, no RE call sites.
int CollisionBox::IsSpecialType(void){
        int v = *(int*)(*(char**)((char*)this + 0x8) + 0x34);
        return (v == 6 || v == 7 || v == 8 || v == 9) ? 1 : 0;
    }


    // 0x00421080


// IDA 0x421080: bool __thiscall EventHandler::IsUsable(EventHandler *this)
// { pEventHandler = this->pEventHandler[1].pEventHandler; return pEventHandler != 6,7,8,9,10,1,12; }
// BN: mov eax,[ecx+8]; mov eax,[eax+0x34]; cmp chain; set return.
// Port: EventHandler.pEventHandler +8, next element stride 0x2C => +0x34. Same
// raw-offset/EventHandler-layout convention as UpdateSpriteFrame; no layout change, no RE call sites.
int CollisionBox::IsUsable(void){
        int v = *(int*)(*(char**)((char*)this + 0x8) + 0x34);
        return (v != 6 && v != 7 && v != 8 && v != 9 && v != 10 && v != 1 && v != 12) ? 1 : 0;
    }

// IDA 0x4973E0: bool __thiscall CollisionBox::IsTargetValid(EventHandler *this, char a2)
// { return EventHandler::IsUsable(this) && BYTE2(this->S202) == a2; }
// BN: call CollisionBox::EventHandler::IsUsable; test al,al; mov al,[esi+0x26];
// cmp al,[esp+8]; set al=1 on match, else xor al,al; retn 4.
// Port: delegates to already proof-backed CollisionBox::IsUsable, byte [this+0x26]
// is the same EventHandler.S202_ +0x24 / BYTE2 proof as GetOwnerID. No RE call sites.
bool CollisionBox::IsTargetValid(char a2){
    return this->IsUsable() != 0 && *(unsigned char*)((char*)this + 0x26) == (unsigned char)a2;
}


    // 0x004340A0


// IDA 0x4340A0: char __thiscall CollisionBox::GetFlag(EventHandler *this)
// { return BYTE2(this->S202); }
// BN: mov al, byte [ecx+0x26]; retn.
// Port: EventHandler.S202_ at +0x24, BYTE2 => +0x26. Same proof-backed
// raw-offset/EventHandler-layout convention as GetOwnerID/SetField1E;
// no layout change, no RE call sites.
int CollisionBox::GetFlag(void){
        return *(unsigned char*)((char*)this + 0x26);
    }


    // 0x004825A0


int CollisionBox::SyncCarPosition(void){
        return 0;
    }


    // 0x004825C0


int CollisionBox::HandleExplosion(void){
        return 0;
    }


    // 0x00482630


int CollisionBox::AddToCheckpoints(void){
        return 0;
    }


    // 0x004826A0


int CollisionBox::RemoveFromCheckpoints(void){
        return 0;
    }


    // 0x004827B0


// IDA 0x4827B0: void __thiscall EventHandler::RequestRemoval(EventHandler *this)
// { BYTE1(this->S202) = 1; }
// BN: mov byte [ecx+0x25], 1; retn.
// Port: EventHandler.S202_ at +0x24, BYTE1 => +0x25. Same proof-backed
// raw-offset/EventHandler-layout convention; no layout change, no RE call sites.
int CollisionBox::RequestRemoval(void){
        *(unsigned char*)((char*)this + 0x25) = 1;
        return 0;
    }


    // 0x00482970


// IDA 0x482970 / BN disasm: lea eax, [ecx+0x8] (pure pointer arithmetic).
// Port cross-check: Object.field_0 +0, Object.field_4 +4, Object.S63[0] +8.
// RE keeps only the 8-byte head; no dereference, no layout change, no call sites.
int CollisionBox::GetS63(void){
    return (int)((char*)this + 8);
}


    // 0x00482BF0


// IDA 0x482BF0: int __thiscall CollisionBox::SetSpriteType(EventHandler *this)
// { SpriteS1::SetSpriteType(this->SpriteS1, 29); return result; }.
// BN: mov ecx, [ecx+0x4]; push 0x1D; call SpriteS1::SetSpriteType; retn.
// Port: EventHandler.SpriteS1_ is at +0x4. Same raw-offset convention used
// by other CollisionBox EventHandler-layout methods; no layout change, no
// RE call sites. BN void return used; IDA uninitialized int is artifact.
void CollisionBox::SetSpriteType(void){
    SpriteS1* sprite = *(SpriteS1**)((char*)this + 0x4);
    if(sprite) sprite->SetSpriteType(29);
}


// 0x00482C80


// IDA 0x482C80: _DWORD *__thiscall CollisionBox::GetDamageType(EventHandler *this, _DWORD *a2)
// { result = a2; *a2 = this->pEventHandler->S63_1; return result; }.
// BN: mov eax,[ecx+8]; mov ecx,[eax+0x18]; mov eax,[esp+4]; mov [eax],ecx; retn 0x4.
// Port: EventHandler.pEventHandler +8, port S63_1 +0x18. Same EventHandler-layout
// raw-offset convention as other CollisionBox methods; no layout change, no RE call sites.
// BN void return used; IDA pointer-return artifact kept as void + out param.
void CollisionBox::GetDamageType(int* out){
    char* inner = *(char**)((char*)this + 0x8);
    *out = inner ? *(int*)(inner + 0x18) : 0;
}

// IDA 0x482C90: bool __thiscall CollisionBox::IsCollisionAllowed(EventHandler *this)
// { p=this->pEventHandler; v=p[1].pEventHandler; return v==3||v==4 || v<=2 && p[1].S63_1==2; }
// BN: mov ecx,[ecx+8]; mov eax,[ecx+0x34]; cmp 3/4/0/1/2; cmp dword [ecx+0x44],2.
// Port: EventHandler.pEventHandler +8, stride 0x2C => +0x34 and +0x44.
// Same raw-offset/EventHandler-layout convention; no layout change, no RE call sites.
int CollisionBox::IsCollisionAllowed(void){
    char* p = *(char**)((char*)this + 0x8);
    int v = *(int*)(p + 0x34);
    if (v == 3 || v == 4) return 1;
    if (v <= 2 && *(int*)(p + 0x44) == 2) return 1;
    return 0;
}

// IDA 0x482FA0: char __thiscall CollisionBox::CanHitSprite(EventHandler *this, SpriteS1 *a2)
// { if (!a2) return 0; switch (*(DWORD *)&this->pEventHandler[1].field_28) { ... } }
// BN: mov eax,[ecx+8]; mov eax,[eax+0x54]; cmp eax,4; jmp [eax*4+0x483010].
// IDA jump table: case1 type!=2 => 1; case2 type!=3 => 1; case3 type in {4,5,1} => 0;
// case4 => 0; default/case0 => 1. Calls proof-backed SpriteS1::getSpriteType(). No RE call sites.
char CollisionBox::CanHitSprite(SpriteS1* sprite){
    if (!sprite) return 0;
    char* p = *(char**)((char*)this + 0x8);
    int v = *(int*)(p + 0x54);
    switch (v) {
    case 1:
        return sprite->getSpriteType() != 2 ? 1 : 0;
    case 2:
        return sprite->getSpriteType() != 3 ? 1 : 0;
    case 3: {
        int type = sprite->getSpriteType();
        if (type == 4 || type == 5 || type == 1) return 0;
        return 1;
    }
    case 4:
        return 0;
    default:
        return 1;
    }
}

// IDA 0x483030: bool __thiscall CollisionBox::CheckTargetHit(EventHandler *this, SpriteS1 *a2)
// { return a2 && CollisionBox::CanHitSprite(this,a2) && !EventHandler::CheckTargetMatch(this,a2); }
// BN: test edi,edi; push edi; call CanHitSprite; test al,al; push edi; mov ecx,esi;
// call CheckTargetMatch; test al,al; setne/sete result.
// Delegates to already proof-backed CanHitSprite and EventHandler::CheckTargetMatch. No RE call sites.
bool CollisionBox::CheckTargetHit(SpriteS1* sprite){
    if (!sprite) return false;
    if (!this->CanHitSprite(sprite)) return false;
    EventHandler* eh = reinterpret_cast<EventHandler*>(this);
    return !eh->CheckTargetMatch(sprite);
}


// 0x00482C30


// IDA 0x482C30: _DWORD *__thiscall CollisionBox::SetColliderPosition(EventHandler *this, void *a2)
// { SpriteS1::SetPositionFromString(this->SpriteS1, a2); return a2; }.
// BN: mov ecx,[ecx+4]; push esi; mov esi,arg2; push esi; call SpriteS1::SetPositionFromString;
// mov eax,esi; pop esi; retn 0x4.
// Port: EventHandler.SpriteS1_ at +4. Delegates to RE-proven SetPositionFromString(int*) overload;
// no layout change, no RE call sites. IDA pointer return preserved as int.
int CollisionBox::SetColliderPosition(int* pos){
    SpriteS1* sprite = *(SpriteS1**)((char*)this + 0x4);
    if(sprite) sprite->SetPositionFromString(pos);
    return (int)pos;
}


// 0x00482C00


// IDA 0x482C00: char __thiscall CollisionBox::SetField1E(EventHandler *this, char a2)
// { result = a2; BYTE2(this->S202) = a2; return result; }.
// BN: mov al, byte [esp+0x4]; mov byte [ecx+0x26], al; retn 0x4.
// Port: EventHandler.S202_ is at +0x24 and has pointer size 4, so its
// BYTE2 is byte +0x26. Field-derived address, not a blind offset; no RE
// layout change and no live RE call sites.
char CollisionBox::SetField1E(char value){
    *(char*)((char*)this + 0x26) = value;
    return value;
}


    // 0x00482C10


// IDA 0x482C10: bool __thiscall CollisionBox::GetAnimFrame(EventHandler *this)
// { S65 *S65 = this->S65; return !S65->field_4 && !HIBYTE(S65->field_6); }.
// BN: mov eax, dword [ecx+0xC]; cmp word [eax+4], 0; mov cl, byte [eax+7];
// test cl, cl. Port: EventHandler.S65_ at +0xC; S65.field_4 at +4 and
// S65.field_6 at +6, so HIBYTE(field_6) is byte +7. Local mirror struct only;
// no RE class layout change and no live RE call sites.
bool CollisionBox::GetAnimFrame(void){
    struct S65View { void* NextElement; short field_4; short field_6; };
    S65View* s65 = *(S65View**)((char*)this + 0xC);
    return s65->field_4 == 0 && (((unsigned short)s65->field_6 >> 8) & 0xFF) == 0;
}


    // 0x0040FEF0


// IDA 0x40FEF0: S32 *__thiscall CollisionBox::GetEventGameObject(S32 *this)
// { return *(S32 **)&this[2].currentData; }.
// BN: mov eax, dword [ecx+0x18]; retn. Port: S32 is 0xC bytes and currentData
// is at +0, so this[2].currentData is exactly +0x18. Pointer return kept as
// legacy int; no layout change and no live RE call sites.
int CollisionBox::GetEventGameObject(void){
    return *(int*)((char*)this + 0x18);
}


    // 0x00482980


int CollisionBox::SpriteS1SetLinks(void){
        return 0;
    }


    // 0x00482ED0


int CollisionBox::UpdateCarDoor(void){
        return 0;
    }


    // 0x00482F60


// IDA 0x482F60: EventHandler *__thiscall CollisionBox::Deactivate(EventHandler *this)
// { if (this->field_20==2) { CollisionBox::CollisionBoxPushHandler(gCollisionBox,this); this->field_20=1; } }
// BN: cmp dword [esi+0x20],2; mov ecx,gCollisionBox; push esi; call PushHandler; mov [esi+0x20],1.
// Port: EventHandler.field_20 at +0x20, NextElement at +0, CollisionBox.pS63 at +4.
// Inlines PushHandler (a2->NextElement=pS63; pS63=a2); gCollisionBox null-guarded. No RE call sites.
int CollisionBox::Deactivate(void){
    if (*(int*)((char*)this + 0x20) == 2 && gCollisionBox) {
        EventHandler* eh = (EventHandler*)this;
        eh->NextElement = gCollisionBox->pS63;
        gCollisionBox->pS63 = eh;
        *(int*)((char*)this + 0x20) = 1;
    }
    return 0;
}

// IDA 0x482F80: EventHandler *__thiscall CollisionBox::RemoveEventHandler(EventHandler *this)
// { if (this->field_20==1) { CollisionBox::RemoveHandler(gCollisionBox,this); this->field_20=2; } }
// BN: cmp dword [esi+0x20],1; mov ecx,gCollisionBox; push esi; call RemoveHandler; mov [esi+0x20],2.
// Port: EventHandler.field_20 at +0x20, NextElement at +0, CollisionBox.pS63 at +4.
// Inlines RemoveHandler; gCollisionBox null-guarded. No RE call sites.
int CollisionBox::RemoveEventHandler(void){
    if (*(int*)((char*)this + 0x20) == 1 && gCollisionBox) {
        EventHandler* eh = (EventHandler*)this;
        EventHandler* prev = nullptr;
        EventHandler* cur = gCollisionBox->pS63;
        while (cur) {
            if (cur == eh) {
                if (prev) prev->NextElement = cur->NextElement;
                else gCollisionBox->pS63 = cur->NextElement;
                cur->NextElement = nullptr;
                break;
            }
            prev = cur;
            cur = cur->NextElement;
        }
        *(int*)((char*)this + 0x20) = 2;
    }
    return 0;
}


    // 0x00483C50 IDA: EventHandler *__thiscall CollisionBoxSetActive(EventHandler *this)
    // { Deactivate(this); LOBYTE(this->S202)=1; return result; }
    // BN: call CollisionBox::Deactivate; mov byte [esi+0x24], 0x1; retn.
    // Port: EventHandler.S202_ at +0x24. Calls member Deactivate(); no RE call sites.
    int CollisionBox::SetActive(void){
        this->Deactivate();
        *(unsigned char*)((char*)this + 0x24) = 1;
        return 0;
    }

// IDA 0x483C60: char __thiscall CollisionBox::CollisionBoxSetState(EventHandler *this, char a2)
// { CollisionBox::Deactivate(this); result = a2; LOBYTE(this->S202) = a2; return result; }
// BN: call CollisionBox::Deactivate; mov al, byte [esp+0x8 {arg2}]; mov byte [esi+0x24], al; retn 0x4.
// Port: EventHandler.S202_ at +0x24. IDA char return restored; BN void discarded. No RE call sites.
char CollisionBox::CollisionBoxSetState(char value){
    this->Deactivate();
    *(unsigned char*)((char*)this + 0x24) = (unsigned char)value;
    return (char)value;
}


    // 0x00483CC0


int CollisionBox::GetTileStyle(void){
        return 0;
    }


    // 0x00483EA0


int CollisionBox::FreeCollisionBox(void){
        return 0;
    }


    // 0x00484740


int CollisionBox::AttemptEnterCar(void){
        return 0;
    }


    // 0x00484760


int CollisionBox::Cleanup(void){
        return 0;
    }


    // 0x00484880


int CollisionBox::CreateEvent(void){
        return 0;
    }


    // 0x00485FD0


int CollisionBox::UpdateAnimTimer(void){
        return 0;
    }


    // 0x00486060


int CollisionBox::UpdateAnimation(void){
        return 0;
    }


    // 0x00487D70


int CollisionBox::UpdateByType(void){
        return 0;
    }


    // 0x00487E80


int CollisionBox::UpdateObject(void){
        return 0;
    }


// Guarded debug alloc: real pool has 3825 inline EventHandlers. We allocate on demand for GTA2_SPAWN_MOBJ=1.
EventHandler* CollisionBox::CollisionBoxAllocHandler() {
    // IDA 0x4829A0
    auto* eh = new (std::nothrow) EventHandler();
    if (!eh) return nullptr;
    eh->Reset();
    eh->NextElement = pS63;
    pS63 = eh;
    return eh;
}

EventHandler* CollisionBox::CollisionBoxAllocHandlerClear() {
    // IDA 0x4829C0
    auto* eh = new (std::nothrow) EventHandler();
    if (!eh) return nullptr;
    eh->Reset();
    eh->NextElement = nullptr;
    return eh;
}

EventHandler* CollisionBox::InitFromSpawn(EventHandler* eh, void* nodeId, int x, int y, int z, void* rot) {
    // IDA 0x483990 - requires PathNode node/SpriteS1. Guarded: only store basic fields.
    if (!eh) return nullptr;
    eh->S63_1 = nodeId;
    (void)x; (void)y; (void)z; (void)rot;
    return eh;
}

int CollisionBox::CollisionBoxDeleteHandler(EventHandler* eh) {
    // IDA 0x484D60 simplified: unlink from pS63 list.
    if (!eh) return 0;
    EventHandler* prev = nullptr;
    EventHandler* cur = pS63;
    while (cur) {
        if (cur == eh) {
            if (prev) prev->NextElement = cur->NextElement;
            else pS63 = cur->NextElement;
            cur->Reset();
            delete cur;
            return 1;
        }
        prev = cur;
        cur = cur->NextElement;
    }
    eh->Reset();
    delete eh;
    return 1;
}

EventHandler* CollisionBox::ReleaseHandler(EventHandler* eh) {
    if (!eh) return nullptr;
    eh->Reset();
    eh->NextElement = FirstElement;
    FirstElement = eh;
    return eh;
}
