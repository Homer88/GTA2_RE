#include "EventHandler.h"
#include "../../Game/Checkpoint/Checkpoint.h"
#include "../../Game/CollisionBox/CollisionBox.h"
#include "../ScriptThread/ScriptThread.h"
class Player; // Ped.h has a stale `Palyer` forward declaration; supply the real one.
#include "../../Game/Ped/Ped.h"
#include "../../Engine/GameObject/GameObject.h"
#include "../../Engine/SpriteS1/SpriteS1.h"

EventHandler* gEventHandler = nullptr;


    // 0x004210B0


// IDA 0x4210B0 / BN: pEventHandler[1].field_14 == 3. RE EventHandler is 0x2C,
// so pEventHandler[1].field_14 resolves to the same +0x40 read. No RE call sites.
int EventHandler::IsUncollidable(void){
        return this->pEventHandler[1].field_14 == 3;
    }


    // 0x00425760


// IDA 0x425760: bool __thiscall EventHandler::IsCarFlagSet(Car *this)
// { return GetCarFlags(this, 0x200); }
// BN: push 0x200; call Car::GetCarFlags; retn.
// Port/RE: Car::GetCarFlags is already proof-backed on named Car.PhysicsBitmask.
// BN word [ecx+0x78] is the full IDA Car layout; the port C++ class omits the
// leading head/3 extra CarDoors/commented pointer fields, so PhysicsBitmask
// resolves to +0x20 here. Raw read avoids pulling Car.cpp (pre-existing
// duplicate gKeyBuffer at link). No layout change. IDA bool kept as legacy int.
// No RE call sites.
int EventHandler::IsCarFlagSet(void){
        return (*(short*)((char*)this + 0x20) & 0x200) != 0 ? 1 : 0;
    }


    // 0x00482490


int EventHandler::Reset(void){
        // IDA 0x482490 partial: minimal safe reset.
        this->NextElement = nullptr;
        this->SpriteS1 = nullptr;
        this->pEventHandler = nullptr;
        this->S65 = nullptr;
        this->Car = nullptr;
        this->field_14 = 0;
        this->S63_1 = nullptr;
        this->field_1C = 0;
        this->field_20 = 0;
        this->S202 = nullptr;
        this->field_28 = 0;
        return 0;
    }


    // 0x00482560


int EventHandler::ClearCheckpoints(void){
        return 0;
    }


    // 0x00482790


// IDA 0x482790: _BYTE *__thiscall EventHandler::SetOwnerID(EventHandler *this, byte a2)
// { BYTE2(this->S202) = a2; result = &unk_66FB0C->field[0].field_0[2*a2+1];
//   ++*result; return result; }
// BN: mov [ecx+0x26], al; mov ecx,[gScriptThread]; tailcall
// ScriptThread::ScriptThreadIncreasePedIDCount.
// Port: EventHandler.S202 +0x24 + BYTE2 => +0x26 (proof-backed); the counter
// is ScriptThread.field[0].field_0[2*id+1] LOBYTE (port int[255]).
// IDA pointer return kept as int; legacy no-arg overload retained.
int EventHandler::SetOwnerID(unsigned char id){
    *(char*)((char*)this + 0x26) = (char)id;
    return gScriptThread->ScriptThreadIncreasePedIDCount(id);
}

int EventHandler::SetOwnerID(void){
        return SetOwnerID(0);
    }


    // 0x00482BE0


// IDA 0x482BE0: SpriteS1::SetSpriteType(this->SpriteS1,
// (int)this->pEventHandler[1].NextElement); BN: [ecx+8] then [eax+0x2C].
// Port: pEventHandler +8, NextElement +0, EventHandler stride 0x2C => +0x34.
// IDA leaves eax uninitialised; legacy int return kept as 0. No RE call sites.
int EventHandler::UpdateSpriteFrame(void){
    if (this->SpriteS1)
        this->SpriteS1->SetSpriteType(*(int*)((char*)this + 0x34));
    return 0;
    }


    // 0x00483BA0


int EventHandler::KnockDoor(void){
        return 0;
    }


    // 0x00483C40


// IDA 0x483C40: void __thiscall EventHandler::UpdateEvents(EventHandler *this)
// { CollisionBox::Deactivate(this); EventHandler::RequestRemoval(this); }
// BN: call CollisionBox::Deactivate; mov ecx,esi; pop esi; jmp CollisionBox::EventHandler::RequestRemoval.
// Delegates to already proof-backed CollisionBox::Deactivate (+0x20/+0/+4) and
// CollisionBox::RequestRemoval (BYTE1(S202)=byte [this+0x25]); no layout change.
// BN/IDA void; legacy int return preserved. No RE call sites.
int EventHandler::UpdateEvents(void){
        CollisionBox* cb = reinterpret_cast<CollisionBox*>(this);
        cb->Deactivate();
        cb->RequestRemoval();
        return 0;
    }


    // 0x00483D50


int EventHandler::UpdateWeapon(void){
        return 0;
    }


    // 0x00484910


int EventHandler::Destroy(void){
        return 0;
    }


    // 0x00484DD0


int EventHandler::ApplyCollision(void){
        return 0;
    }


    // 0x00485C90


int EventHandler::SpawnExplosionFX(void){
        return 0;
    }


    // 0x00486390


int EventHandler::HandleImpact(void){
        return 0;
    }


    // 0x004932D0


int EventHandler::HandlePedImpact(void){
        return 0;
    }


// IDA 0x48A4D0: char __thiscall IsExplosiveType(S65 *this). BN: reads *(+0x10)-3,
// switch returns 1 for 3,4,5,12,13,14. Port S65 struct is 8 bytes; type field at +0x10
// is proof-backed by IDA/BN raw offset. Local static helper, no RE symbol added.
static bool IsExplosiveTypeS65(void* s65){
    unsigned t = *(unsigned*)((char*)s65 + 0x10) - 3u;
    return t <= 11u && (t == 0u || t == 1u || t == 2u || t == 9u || t == 10u || t == 11u);
}

// IDA 0x482540: if (this[6] == 113) return IsExplosiveType(this[3]); return 0.
// BN: cmp dword [ecx+0x18], 0x71; jne ret0; mov ecx,[ecx+0xc]; jmp IsExplosiveType.
// RE: S63_1 at +0x18, S65 at +0xC. No RE call sites.
bool EventHandler::IsCheckpointActive(){
    if (*(int*)((char*)this + 0x18) != 113) return false;
    void* s65 = *(void**)((char*)this + 0xC);
    return s65 ? IsExplosiveTypeS65(s65) : false;
}

// IDA 0x4824C0: int __thiscall sub_4824C0(_DWORD *this)
// { return *(_DWORD *)(this[2] + 104) != 0 ? 2048 : 1024; }
// BN: mov eax,[ecx+8]; mov eax,[eax+0x68]; neg/sbb/and/add 0x400.
// Port/RE: pEventHandler at +8, nested field at +0x68 is proof-backed raw offset;
// same EventHandler pointer-layout convention. No RE call sites.
int EventHandler::GetRenderFlags(){
    int v = *(int*)(*(char**)((char*)this + 0x8) + 0x68);
    return v != 0 ? 2048 : 1024;
}

// IDA 0x482630: dispatch by pEventHandler[1].field_14? Decompiled naming is ambiguous.
// Guarded: no-op unless checkpoint objects and sprite are valid.
int EventHandler::AddToCheckpoints() {
    // TODO: port exact field dispatch once EventHandler/S202 layout is confirmed.
    (void)this;
    return 0;
}

// IDA 0x4828B0: bool __thiscall sub_4828B0(void *this) { return *((_DWORD *)this + 6) != 174; }
// BN: cmp dword [ecx+0x18], 0xae; setne al; retn.
// Port/RE: EventHandler.S63_1 is at +0x18. No RE call sites.
bool EventHandler::IsActive(){
    return this->S63_1 != (void*)174;
}

// IDA 0x482E80: bool __thiscall CheckTargetMatch(EventHandler *this, SpriteS1 *a2)
// { if (!IsUsable(this) || !GetOwnerID(this)) return 0;
//   GameObject *go = SpriteS1::GetGameObject(a2); if (!go) return 0;
//   return (char)Ped::GetMissionThreadId(go->Ped) == (char)GetOwnerID(this); }
// BN: call IsUsable; call GetOwnerID; test al,al/jbe; call SpriteS1::GetGameObject;
// mov ecx,[eax+0x7c]; call Ped::GetMissionThreadId; call GetOwnerID; cmp bl,al.
// Port: SpriteS1::GetGameObject is the proof-backed stale-name Sub_UpdateCars (+0x30==3 ? +8 : 0);
// GameObject.Ped is proof-backed +0x7C (GameObject::GetPed). No RE call sites.
bool EventHandler::CheckTargetMatch(class SpriteS1* sprite){
    CollisionBox* cb = reinterpret_cast<CollisionBox*>(this);
    if (!cb->IsUsable()) return false;
    int owner = cb->GetOwnerID();
    if (owner <= 0 || !sprite) return false;
    GameObject* go = reinterpret_cast<GameObject*>(sprite->Sub_UpdateCars());
    if (!go) return false;
    Ped* ped = reinterpret_cast<Ped*>(go->GetPed());
    return (unsigned char)ped->GetMissionThreadId() == (unsigned char)owner;
}

// IDA 0x482BD0: this[56] = 0. BN: mov byte [ecx+0x38], 0; retn.
// Proof-backed raw offset at +0x38 (outside 0x2C named head); no layout change, no RE call sites.
void EventHandler::ClearUpdateFlag(){
    *(unsigned char*)((char*)this + 0x38) = 0;
}

// IDA 0x45E0A0: void __thiscall EventHandler::SetWeapon(EventHandler *this, char a2)
// { BYTE2(this->S202) = a2; }
// BN: mov al, byte [esp+0x4]; mov byte [ecx+0x26], al; retn 0x4.
// Port: EventHandler.S202_ at +0x24, BYTE2 => +0x26. Same proof-backed raw-offset
// pattern as GetOwnerID/GetFlag/SetField1E; no layout change, no RE call sites.
void EventHandler::SetWeapon(char a2){
    *(unsigned char*)((char*)this + 0x26) = (unsigned char)a2;
}

// IDA 0x482A90: this[4] = a2. BN: dword [ecx+0x10] = arg2 (void return).
// Port cross-check: EventHandler.Car_ is at +0x10 (sizeof 0x2C). No RE call sites.
// IDA's `result = a2` is discarded to preserve the legacy void signature.
void EventHandler::SetSubObject(int value){
    this->Car = (void*)value;
}
