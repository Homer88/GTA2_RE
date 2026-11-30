#include "GameObject.h"
#include "../SpriteS1/SpriteS1.h"


    // 0x00403900


// IDA 0x403900 / BN/port: return GetVehicle field at +0x84. No RE instances/call sites.
int GameObject::GetVehicle(void){
        return *(int*)((unsigned char*)this + 0x84);
    }


    // 0x00403910


// IDA 0x403910: void __thiscall Ped::SetFlags(Ped *this, GameObject *a2) stale name;
// actual: this->GameObject2->NextGameObject = a2. BN: GameObject::LinkTo;
// mov eax,[esp+4]; mov [ecx+0x3C],eax; retn 4. Port: GameObject.NextGameObject +0x3C.
// Typed overload; legacy no-arg stub kept. No RE call sites.
void GameObject::LinkTo(int next){
    *(int*)((char*)this + 0x3C) = next;
}

int GameObject::LinkTo(void){
        return 0;
    }


    // 0x004338E0


int GameObject::SetPed(void){
        return 0;
    }


    // 0x00433910


int GameObject::set_ped_state_1(void){
        return 0;
    }


    // 0x00433920


int GameObject::SetSpeed(void){
        return 0;
    }


    // 0x00433A40


int GameObject::GetRotation(void){
        return 0;
    }

// IDA 0x433A40 / BN + port: *a2 = Rotation (+0x40), return a2.
// IDA pointer return preserved as int; no RE call sites.
int GameObject::GetRotation(short* a2){
        *a2 = *(short*)((unsigned char*)this + 0x40);
        return (int)a2;
    }


    // 0x00433A50


int GameObject::SetAnimationFrame(void){
        return 0;
    }

// IDA 0x433A50 / BN + port: field_C (+0xC) = frame. No RE call sites.
void GameObject::SetAnimationFrame(int frame){
        *(int*)((unsigned char*)this + 0xC) = frame;
    }


    // 0x00433A80


// IDA 0x433A80 / BN + port: field_10 at +0x10. No RE instances/call sites.
int GameObject::GetDoorState(void){
        return *(int*)((unsigned char*)this + 0x10);
    }

// IDA 0x433A90 / BN + port: field_44 at +0x44. No RE call sites.
char GameObject::ReadDoorByte(void){
        return *((unsigned char*)this + 0x44);
    }


    // 0x00433AC0


// IDA 0x433AC0 stale Ped::PedSetSpriteFlags; BN: GameObject::RefreshSprite.
// mov ecx,[ecx+0x80]; push 8; push 1; call SpriteS1::SetFlags; retn.
// Port: GameObject.SpriteS1_ +0x80. No RE call sites.
void GameObject::RefreshSprite(void){
    SpriteS1* s = *(SpriteS1**)((char*)this + 0x80);
    if (s) s->SetFlags(1, 8);
}


    // 0x00491E40


int GameObject::Destroy(void){
        return 0;
    }


    // 0x00493690


int GameObject::DropObject(void){
        return 0;
    }


    // 0x00493850


int GameObject::AllocateSprite(void){
        return 0;
    }


    // 0x004938A0


int GameObject::ApplyEffect(void){
        return 0;
    }


    // 0x00494180


int GameObject::UpdateHeight(void){
        return 0;
    }


    // 0x00496880


int GameObject::UpdatePed(void){
        return 0;
    }


    // 0x004995A0


int GameObject::FindPath(void){
        return 0;
    }


    // 0x0049A560


int GameObject::ProcessPedestrian(void){
        return 0;
    }


    // 0x0049B0D0


int GameObject::ProcessVehicle(void){
        return 0;
    }

// IDA 0x4338D0 (GameObject::GetSpriteS1) / BN disasm: dword [ecx+0x80].
// Port cross-check: GameObject.Ped_ +0x7C, GameObject.SpriteS1_ +0x80.
// Legacy GetSprite() stub kept; no RE call sites, pointer preserved as int.
int GameObject::GetSpriteS1(){
    return *(int*)((char*)this + 0x80);
}

// IDA 0x433A20 / BN disasm: dword [ecx+0x7C].
// Port cross-check: GameObject.Ped_ at +0x7C. No RE call sites.
int GameObject::GetPed(){
    return *(int*)((char*)this + 0x7C);
}

// IDA 0x433AA0: bool __thiscall sub_433AA0(_BYTE *this) { return this[105]!=0; }
// BN: GameObject::IsActive; mov al,[ecx+0x69]; test al,al; setne al; retn.
// Port: GameObject.field_69 +0x69. No RE call sites.
bool GameObject::IsActive(void){
    return *(unsigned char*)((char*)this + 0x69) != 0;
}

// IDA 0x433AB0: void __thiscall Ped::DisableGameObject(Ped *this) stale name;
// actual this->GameObject2->field_16 = 1.
// BN: GameObject::SetActive; mov byte [ecx+0x16],1; retn.
// Port: GameObject.field_16 +0x16. No RE call sites.
void GameObject::SetActive(void){
    *(unsigned char*)((char*)this + 0x16) = 1;
}

// IDA 0x433AD0 stale Ped::DisableInvisibility; BN: GameObject::ClearFlag.
// mov ecx,[ecx+0x80]; push 0; push 0; call SpriteS1::SetFlags; retn.
// Port: GameObject.SpriteS1_ +0x80. No RE call sites.
void GameObject::ClearFlag(){
    SpriteS1* s = *(SpriteS1**)((char*)this + 0x80);
    if (s) s->SetFlags(0, 0);
}

// IDA 0x433AE0 stale Ped::PedSetSpriteDoorFlag; BN: GameObject::SetFireFlag.
// mov ecx,[ecx+0x80]; jmp Sprite::SpriteS1::SetFlag.
// Port: GameObject.SpriteS1_ +0x80. No RE call sites.
void GameObject::SetFireFlag(){
    SpriteS1* s = *(SpriteS1**)((char*)this + 0x80);
    if (s) s->SetFlag();
}

// IDA 0x433AF0 stale Ped::ClearCarDoorTarget; BN: GameObject::ClearFireFlag.
// mov ecx,[ecx+0x80]; jmp SpriteS1::ClearFlag.
// Port: GameObject.SpriteS1_ +0x80. No RE call sites.
void GameObject::ClearFireFlag(){
    SpriteS1* s = *(SpriteS1**)((char*)this + 0x80);
    if (s) s->ClearFlag();
}

// IDA 0x491EE0: return *(int*)this >> 14.
// BN: GameObject::WorldToGridX; mov eax,[ecx]; sar eax,0xe; retn.
// Port: GameObject head at +0. No RE call sites.
int GameObject::WorldToGridX(void){
    return *(int*)this >> 14;
}

// IDA 0x491EF0 / BN: dword [ecx] += 0x4000; BN void. Port head at +0. No RE call sites.
void GameObject::TurnRight(){
    *(int*)this += 0x4000;
}

// IDA 0x491F00 / BN: dword [ecx] -= 0x4000; BN void. Port head at +0. No RE call sites.
void GameObject::TurnLeft(){
    *(int*)this -= 0x4000;
}

// IDA 0x492170 / BN: dword [this+8] -> *out; return out. Port field_8 at +8.
// IDA pointer return preserved as int; legacy no-arg stub kept; no RE call sites.
int GameObject::GetId(int* out){
    *out = *(int*)((char*)this + 8);
    return (int)out;
}

// IDA 0x4338E0 / BN: dword [ecx+0x7C] = ped (port Ped_). No RE call sites.
void GameObject::SetPed(int ped){
    *(int*)((char*)this + 0x7C) = ped;
}

// IDA 0x433900 / BN: dword [ecx+0x84] = car (port GetVehicle). No RE call sites.
void GameObject::SetCar(int car){
    *(int*)((char*)this + 0x84) = car;
}

// IDA 0x433910 / BN: dword [ecx+8] = state (port field_8). No RE call sites.
void GameObject::set_ped_state_1(int state){
    *(int*)((char*)this + 8) = state;
}

// IDA 0x433A30 / BN: word [ecx+0x40] = rotation (port Rotation). No RE call sites.
void GameObject::SetRotation(short rotation){
    *(short*)((char*)this + 0x40) = rotation;
}

// IDA 0x433A60 / BN: dword [ecx+0x10] = x (port field_10). No RE call sites.
void GameObject::SetX(int x){
    *(int*)((char*)this + 0x10) = x;
}

// IDA 0x433A70 / BN: byte [ecx+0x68] = 0; dword [ecx+0x6C] = param.
// Port field_68/field_6C; BN char return ignored, IDA void preserved. No RE call sites.
void GameObject::SetParam(int param){
    *(unsigned char*)((char*)this + 0x68) = 0;
    *(int*)((char*)this + 0x6C) = param;
}

// IDA 0x49BAC0 / BN: thunk `jmp GameObject::ProcessVehicle`; IDA void return
// preserved (BN pseudo char discarded). Delegates to the already present stub;
// no layout/signature change and no RE call sites.
void GameObject::ProcessVehicle_0049BAC0(void){
    this->ProcessVehicle();
}
