#include "SpriteS1.h"
#include "../SpriteS3/SpriteS3.h"
#include <cstddef>
SpriteS1* gSpriteS1;

    // 0x00401AD0
SpriteS1::SpriteS1() {

        // 2. Связываем элементы в односвязный список
        for (int i = 0; i < 5030; ++i) {
            this->ArrayCarTransforms[i].NextElement = &this->ArrayCarTransforms[i + 1];
        }

        // 3. Последний элемент — конец списка
        this->ArrayCarTransforms[5030].NextElement = NULL;

        // 4. Указатель на голову списка
        this->FirstCarTransforms = &this->ArrayCarTransforms[0];

}

int SpriteS1::SetToNewVal(void){
        return 0;
    }


    // 0x0040F7B0


int SpriteS1::SetSpriteType(void){
        return 0;
    }

// IDA 0x40F7B0 / BN disasm: *(int*)((char*)this + 0x28) = a2.
// Port cross-check: SpriteS1 head +4, CarTransforms.field_24 +0x24.
void SpriteS1::SetSpriteType(int a2){
    *(int*)((char*)this + 0x28) = a2;
}


    // 0x0040FE80


// IDA 0x40FE80 / BN disasm: sprite_type at +0x30; object types 4, 5, 1.
// Port cross-check: SpriteS1 head +4, CarTransforms.sprite_type +0x2C.
int SpriteS1::is_object(void){
    int spriteType = *(int*)((char*)this + 0x30);
    return spriteType == 4 || spriteType == 5 || spriteType == 1;
}


    // 0x0040FEA0


// IDA 0x40FEA0 (stale name GetGameObject) / BN: sprite_type (+0x30) == 3
// ? GameObject (+8) : 0. Port cross-check matches head +4 and field offsets.
int SpriteS1::Sub_UpdateCars(void){
    if (*(int*)((char*)this + 0x30) != 3)
        return 0;
    return *(int*)((char*)this + 8);
}


    // 0x0040FEB0


// IDA 0x40FEB0 / BN disasm: sprite_type == 2 ? GameObject (+8) : 0.
int SpriteS1::GetObject(void){
    if (*(int*)((char*)this + 0x30) != 2)
        return 0;
    return *(int*)((char*)this + 8);
}


    // 0x0040FEC0


// IDA 0x40FEC0 / BN disasm: is_object() ? GameObject (+8) : 0.
int SpriteS1::GetEventHandler(void){
    if (!this->is_object())
        return 0;
    return *(int*)((char*)this + 8);
}


    // 0x0040FEE0


// IDA 0x40FEE0 (CollisionResult::Initialize) / BN disasm:
// *(int*)this = 3; *(int*)((char*)this + 0x20) = arg0. No RE call sites.
void SpriteS1::SetTypeAndSprite(int arg0){
    *(int*)this = 3;
    *(int*)((char*)this + 0x20) = arg0;
}


    // 0x00416B40


// IDA 0x416B40 / BN disasm: return *(int*)((char*)this + 0x30).
// Port cross-check: SpriteS1.FirstElement (+4) + CarTransforms.sprite_type (+0x2C).
// RE SpriteS1 array layout differs; raw offset used. No RE call sites.
int SpriteS1::getSpriteType(void){
    return *(int*)((char*)this + 0x30);
}

// IDA 0x446950: bool __thiscall IsSpriteTypeBig(SpriteS1 *this)
// { return this->ArrayCarTransforms[0].sprite_type > 1; }
// BN: cmp dword [ecx+0x30], 1; setg al; retn. Same sprite_type field as getSpriteType(+0x30).
// No RE call sites; bool return preserved.
bool SpriteS1::IsSpriteTypeBig(void){
    return *(int*)((char*)this + 0x30) > 1;
}


    // 0x0041C1F0


// IDA 0x41C1F0 / BN: return (short)word [this+0x24].
// Port cross-check: SpriteS1 head +4, CarTransforms.Remap +0x20.
int SpriteS1::GetColorCar(void){
    return *(short*)((char*)this + 0x24);
}


    // 0x0041CFF0


int SpriteS1::FindFirstElement(void){
        return 0;
    }


    // 0x00420700


// IDA 0x420700 / BN disasm: *(int*)((char*)this + 0x34) = 2.
// IDA field ArrayCarTransforms[0].NextElementCarTrans; raw BN offset used.
// IDA void, RE int return preserved. No RE call sites.
int SpriteS1::SetTo2(void){
    *(int*)((char*)this + 0x34) = 2;
    return 0;
}


    // 0x004207B0


// IDA 0x4207B0: String_ParseLine(a2, &this->field_10, &this->field_14); return a2.
// BN: lea eax,[ecx+0x18]; push eax; lea ecx2,[ecx+0x14]; push ecx2; mov ecx,esi; call String_ParseLine.
// Port: SpriteS1 head +4, CarTransforms.PositionX +0x10, PositionY +0x14 => RE +0x14/+0x18.
// IDA pointer return preserved as int; legacy no-arg stub kept. No RE call sites.
int SpriteS1::SetPositionFromString(int* pos){
    int* srcX = (int*)pos;
    int* srcY = (int*)pos + 1;
    *(int*)((char*)this + 0x14) = *srcX;
    *(int*)((char*)this + 0x18) = *srcY;
    return (int)pos;
}


int SpriteS1::SetPositionFromString(void){
        return 0;
    }


    // 0x00421000


int SpriteS1::RemoveFirstElement(void){
        return 0;
    }


    // 0x00421030


int SpriteS1::SpriteS1_Des(void){
        return 0;
    }


    // 0x00447E20


int SpriteS1::SetPositionXY(void){
        return 0;
    }


    // 0x00482A30


int SpriteS1::SetS63(void){
        return 0;
    }

// IDA 0x482A30: EventHandler *__thiscall SpriteS1::SetS63(SpriteS1 *this,
// EventHandler *a2) { this->ArrayCarTransforms[0].GameObject = (GameObject*)a2;
// return a2; }
// BN: mov eax, [esp+4]; mov [ecx+8], eax; retn 4.
// Port: SpriteS1 head +4 (FirstElement) + CarTransforms.GameObject_ +4 => +8.
// IDA pointer arg/return kept as 4-byte int; legacy no-arg stub retained.
// No RE call sites.
int SpriteS1::SetS63(int a2){
        *(int*)((char*)this + 8) = a2;
        return a2;
    }

// IDA 0x4B99F0: SpriteS3 *__thiscall SpriteS1::ResetState(SpriteS1 *this)
// { pSpriteS3 = ArrayCarTransforms[0].SpriteS3;
//   BYTE1(ArrayCarTransforms[0].field_34) = -1;
//   if (pSpriteS3) LOBYTE(pSpriteS3->S39_Arr48[3].field_C) = 0;
//   pNext = ArrayCarTransforms[0].NextArrayCarTransforms;
//   if (pNext) LOBYTE(pNext[1].NextElement) = 0; return pSpriteS3; }
// BN: mov eax,[ecx+0xc]; mov byte [ecx+0x39],0xff; mov byte [eax+0x48],0;
// mov ecx,[ecx+4]; mov byte [ecx+0x48],0.
// Port: SpriteS1 head +4 + CarTransforms.SpriteS3_ (+8) => +0xC;
// head +4 + field_34 (+0x34) byte1 => +0x39; S39 stride 0x14 gives [3].field_C +0x48;
// stale IDA `NextArrayCarTransforms` maps to port CarTransforms.SpriteS1_ (+0 => RE +4),
// and CarTransforms stride 0x3C + NextElement (+0xC) => +0x48.
// IDA pointer return kept as 4-byte int; no RE call sites.
int SpriteS1::ResetState(void){
    int pSpriteS3 = *(int*)((char*)this + 0xC);
    *(char*)((char*)this + 0x39) = -1;
    if (pSpriteS3) *(char*)((char*)pSpriteS3 + 0x48) = 0;
    int pNext = *(int*)((char*)this + 4);
    if (pNext) *(char*)((char*)pNext + 0x48) = 0;
    return pSpriteS3;
}


    // 0x00482A40


int SpriteS1::SpriteS1SetCollision(void){
        return 0;
    }

// IDA 0x482A40 (sub_482A40): SpriteS3 *__thiscall SetCollision(SpriteS1 *this,
// SpriteS1 *a2, SpriteS3 *a3, EventHandler *a4)
// { SpriteS1SetLinks(this->ArrayCarTransforms[0].SpriteS3, a2, a3, a4);
//   return ResetState(this); }
// BN: mov ecx,[esi+0xc]; call SpriteS1::SpriteS1SetLinks; mov ecx,esi;
// call Sprite::SpriteS1::ResetState; retn 0xC.
// Port: head +4 + CarTransforms.SpriteS3_ +8 => +0xC. Delegates to the
// proof-backed SpriteS3::SpriteS1SetLinks and SpriteS1::ResetState.
// Pointer args/return kept as 4-byte int; legacy no-arg stub retained.
// No RE call sites.
int SpriteS1::SpriteS1SetCollision(int a2, int a3, int a4){
    ((SpriteS3*)*(int*)((char*)this + 0xC))->SpriteS1SetLinks(a2, a3, a4);
    return this->ResetState();
}


    // 0x0048A8D0


// 0x0048A8D0 IDA: return this->FirstArrayCarTransforms != 0.
// BN: dword [ecx]; port/gta2_clean.h: SpriteS1.FirstElement at +0.
// RE name is FirstCarTransforms (ctor sets it to &ArrayCarTransforms[0]).
// Field-name impl; no layout/type change and no RE call sites.
int SpriteS1::IsNotEmpty(void){
        return this->FirstCarTransforms != nullptr ? 1 : 0;
    }


    // 0x0048E060


int SpriteS1::SpriteS1EmitParticles(void){
        return 0;
    }


    // 0x0048E480


int SpriteS1::SpawnParticleA(void){
        return 0;
    }


    // 0x0048E5F0


int SpriteS1::SpawnParticleB(void){
        return 0;
    }


    // 0x0048E750


int SpriteS1::SpawnParticleC(void){
        return 0;
    }


    // 0x004B9AA0


int SpriteS1::SpriteS1SetDrawStyle(void){
        return 0;
    }


    // 0x004B9CD0


int SpriteS1::SpriteS1Init(void){
        return 0;
    }


    // 0x004B9F30


int SpriteS1::SpriteS1SetGlobalValue(void){
        return 0;
    }


    // 0x004B9F40


int SpriteS1::GetTileIdFromPos(void){
        return 0;
    }


    // 0x004BA230


int SpriteS1::get_global_sprite_id(void){
        return 0;
    }


    // 0x004BAA90


int SpriteS1::IsOnSpecialTile(void){
        return 0;
    }


    // 0x004BABB0


int SpriteS1::SpriteS1IsObjectType(void){
        return 0;
    }


// IDA 0x4BABB0 / BN disasm: is_object() && dword [dword [ecx+8]+0x18] == a2.
// Port cross-check: SpriteS1 head +4 + CarTransforms.GameObject_ +4 => RE +8;
// GameObject.field_18 at +0x18. bool/char return preserved as int; no RE call sites.
int SpriteS1::IsObjectType(int a2){
    if (!this->is_object())
        return 0;
    void* pGameObject = *(void**)((char*)this + 8);
    return *(int*)((char*)pGameObject + 0x18) == a2;
}


    // 0x004BABE0


int SpriteS1::SpriteS1SetPaletteRemap(void){
        return 0;
    }


    // 0x004BAC10


int SpriteS1::SpriteS1GetVehicleFlag(void){
        return 0;
    }


    // 0x004BC970


int SpriteS1::SpriteS1Dtor(void){
        return 0;
    }


    // 0x004BCAC0


int SpriteS1::CheckCollision(void){
        return 0;
    }


    // 0x004BCB90


int SpriteS1::AttachS3(void){
        return 0;
    }


    // 0x004BCBD0


int SpriteS1::AllocateChildSprite(void){
        return 0;
    }


    // 0x004BDFE0


int SpriteS1::UpdateSpawn(void){
        return 0;
    }

// IDA 0x4BA2B0: result = a2; this[7] = a2 (CarTransforms.spriteId at +0x1C).
// BN disasm: dword [ecx+0x1C] = arg_4; no RE call sites.
// Port cross-check: SpriteS1 head +4 + CarTransforms.spriteId +0x1C => RE +0x20.
int SpriteS1::SetAttachedSprite(int a2){
    *(int*)((char*)this + 0x20) = a2;
    return a2;
}

// IDA 0x4337F0 / BN disasm: byte [ecx+0x2C] |= 4.
// Port cross-check: SpriteS1 head +4, CarTransforms.field_28 +0x28 => RE +0x2C.
// No RE call sites; IDA void signature preserved.
void SpriteS1::SetFlag(){
    *(unsigned char*)((char*)this + 0x2C) |= 4;
}

// IDA 0x433800 / BN disasm: byte [ecx+0x2C] &= 0xFB.
// Port cross-check: SpriteS1 head +4, CarTransforms.field_28 +0x28 => RE +0x2C.
// No RE call sites; IDA void signature preserved.
void SpriteS1::ClearFlag(){
    *(unsigned char*)((char*)this + 0x2C) &= (unsigned char)~4;
}

// IDA 0x446940 / BN: dword [ecx+0x30] == arg_4 (sete al).
// Port cross-check: SpriteS1 head +4, CarTransforms.sprite_type +0x2C => RE +0x30.
// IDA bool return kept as int; no RE call sites.
int SpriteS1::CheckSpriteType(int a2){
    return *(int*)((char*)this + 0x30) == a2;
}

// IDA 0x488200 / BN: byte [ecx+0x2C] = arg_4.
// Port cross-check: SpriteS1 head +4, CarTransforms.field_28 +0x28 => RE +0x2C.
// No RE call sites; IDA void signature preserved.
void SpriteS1::SetSpriteFlag2C(char a2){
    *(unsigned char*)((char*)this + 0x2C) = (unsigned char)a2;
}

// IDA 0x4337D0: result = a2 | (8 * a3); ArrayCarTransforms[0].field_28 = result; return result.
// BN: shl al, 3; or al, dl; mov byte [ecx+0x2C], al; AL keeps the computed char return.
// Port cross-check: SpriteS1 head +4, CarTransforms.field_28 +0x28 => RE +0x2C.
// Delegates to the already RE-proven SetSpriteFlag2C(char); no RE call sites.
char SpriteS1::SetFlags(char a2, char a3){
    char result = (char)((unsigned char)a2 | ((unsigned char)a3 << 3));
    SetSpriteFlag2C(result);
    return result;
}

// IDA 0x492180 / BN: dword [ecx+8] = arg_4.
// Port cross-check: SpriteS1 head +4, CarTransforms.GameObject_ +4 => RE +8.
// No RE call sites; IDA void signature preserved.
void SpriteS1::SetGameObject(GameObject* pS51){
    *(GameObject**)((char*)this + 8) = pS51;
}
