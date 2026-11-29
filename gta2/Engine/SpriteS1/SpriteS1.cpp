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


    // 0x0040FE80


int SpriteS1::is_object(void){
        return 0;
    }


    // 0x0040FEA0


int SpriteS1::Sub_UpdateCars(void){
        return 0;
    }


    // 0x0040FEB0


int SpriteS1::GetObject(void){
        return 0;
    }


    // 0x0040FEC0


int SpriteS1::GetEventHandler(void){
        return 0;
    }


    // 0x0040FEE0


void SpriteS1::SetTypeAndSprite(int arg0){

    }


    // 0x00416B40


int SpriteS1::getSpriteType(void){
        return 0;
    }


    // 0x0041C1F0


int SpriteS1::GetColorCar(void){
        return 0;
    }


    // 0x0041CFF0


int SpriteS1::FindFirstElement(void){
        return 0;
    }


    // 0x00420700


int SpriteS1::SetTo2(void){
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
