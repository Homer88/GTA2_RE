
#ifndef __SPRITES1_H_
#define __SPRITES1_H_
#include "../CarTransforms/CarTransforms.h"

class SpriteS1{
    public:
        CarTransforms ArrayCarTransforms[5031];
        CarTransforms *FirstCarTransforms;
        SpriteS1();
    // 0x00401AD0
    int SetToNewVal(void);
    // 0x0040F7B0 legacy no-arg stub kept; IDA-signature overload below.
    int SetSpriteType(void);
    // 0x0040F7B0 IDA/BN/port: void SetSpriteType(int a2); writes dword [this+0x28].
    void SetSpriteType(int a2);
    // 0x0040FE80 IDA/BN/port: dword [this+0x30] is 4, 5 or 1.
    int is_object(void);
    // 0x0040FEA0 IDA name GetGameObject; BN/port: [this+0x30] == 3 ? [this+8] : 0.
    int Sub_UpdateCars(void);
    // 0x0040FEB0 IDA/BN/port: if dword [this+0x30] == 2, return dword [this+8].
    int GetObject(void);
    // 0x0040FEC0 IDA/BN/port: if is_object(), return dword [this+8].
    int GetEventHandler(void);
    // 0x0040FEE0 IDA name CollisionResult::Initialize; writes [this]=3, [this+0x20]=arg0.
    void SetTypeAndSprite(int arg0);
    // 0x00416B40 IDA/BN/port: return dword [this+0x30] (SpriteS1 head +4, CarTransforms.sprite_type +0x2C).
    int getSpriteType(void);
    // 0x0041C1F0 IDA/BN/port: short at [this+0x24] (ArrayCarTransforms[0].Remap).
    int GetColorCar(void);
    // 0x0041CFF0
    int FindFirstElement(void);
    // 0x00420700 IDA/BN: dword [this+0x34] = 2 (ArrayCarTransforms[0].NextElementCarTrans).
    int SetTo2(void);
    // 0x004207B0
    int SetPositionFromString(void);
    // 0x00421000
    int RemoveFirstElement(void);
    // 0x00421030
    int SpriteS1_Des(void);
    // 0x00447E20
    int SetPositionXY(void);
    // 0x00482A30
    int SetS63(void);
    // 0x00482A40
    int SpriteS1SetCollision(void);
    // 0x0048A8D0 IDA/BN/port: FirstArrayCarTransforms (+0) -> FirstCarTransforms. RE field-name impl.
    int IsNotEmpty(void);
    // 0x0048E060
    int SpriteS1EmitParticles(void);
    // 0x0048E480
    int SpawnParticleA(void);
    // 0x0048E5F0
    int SpawnParticleB(void);
    // 0x0048E750
    int SpawnParticleC(void);
    // 0x004B9AA0
    int SpriteS1SetDrawStyle(void);
    // 0x004B9CD0
    int SpriteS1Init(void);
    // 0x004B9F30
    int SpriteS1SetGlobalValue(void);
    // 0x004B9F40
    int GetTileIdFromPos(void);
    // 0x004BA230
    int get_global_sprite_id(void);
    // 0x004BAA90
    int IsOnSpecialTile(void);
    // 0x004BABB0
    int SpriteS1IsObjectType(void);
    // 0x004BABE0
    int SpriteS1SetPaletteRemap(void);
    // 0x004BAC10
    int SpriteS1GetVehicleFlag(void);
    // 0x004BC970
    int SpriteS1Dtor(void);
    // 0x004BCAC0
    int CheckCollision(void);
    // 0x004BCB90
    int AttachS3(void);
    // 0x004BCBD0
    int AllocateChildSprite(void);
    // 0x004BDFE0
    int UpdateSpawn(void);


// ==== импорт имён из gm ====
    // 11 функций
    // 0x00401BD0: SpriteS1::ScaleAndSet
    void ScaleAndSet();
    // 0x0040F7E0: SpriteS1::WritePosition2D
    void WritePosition2D();
    // 0x004B9A10: SpriteS1::IsReady
    void IsReady();
    // 0x004B9A30: SpriteS1::TestCollision
    void TestCollision();
    // 0x004B9A80: SpriteS1::NotifyCarCollision
    void NotifyCarCollision();
    // 0x004BA200: SpriteS1::GetDamageType
    void GetDamageType();
    // 0x004BA210: SpriteS1::GetSpriteFlags
    void GetSpriteFlags();
    // 0x004BA2B0 IDA/BN: int SetAttachedSprite(int a2); dword [ecx+0x1C] = a2.
    // Port: SpriteS1 head +4, CarTransforms.spriteId +0x1C => RE +0x20. Legacy no-arg kept.
    void SetAttachedSprite();
    int SetAttachedSprite(int a2);
    // 0x004BA390: SpriteS1::IsChildOfObject
    void IsChildOfObject();
    // 0x004BA4D0: SpriteS1::ProjectWorldToScreen
    void ProjectWorldToScreen();
    // 0x004BAB70: SpriteS1::ProcessCollisionEvent
    void ProcessCollisionEvent();

    // 0x00462EA0
    // (gm) ������: MapRelatedStruct::DecodeCoordScaled -> SpriteS1::SetMatrixPacked
    void* SetMatrixPacked(int arg1, int arg2);
};
extern SpriteS1* gSpriteS1;
#endif // !__SPRITES1_H_