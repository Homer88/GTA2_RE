#include "SpriteS1.h"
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


    // 0x00482A40


int SpriteS1::SpriteS1SetCollision(void){
        return 0;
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
