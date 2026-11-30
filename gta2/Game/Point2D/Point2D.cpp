#include "Point2D.h"


    // 0x00401B20


int Point2D::SetSpritePosition(void){
        return 0;
    }


    // 0x0041E350


int Point2D::Point2DSet(void){
        return 0;
    }


// IDA 0x41E350 (Point2D::Set) / BN disasm:
// [this+0]=a2, [this+4]=a3, [this+8]=a4, [this+0xC]=a5 (port AudioSourceParams fields).
// BN void; IDA returns a4. Legacy no-arg stub preserved. No RE call sites.
int Point2D::Point2DSet(int a2, int a3, int a4, int a5){
    *(int*)this = a2;
    *(int*)((char*)this + 4) = a3;
    *(int*)((char*)this + 8) = a4;
    *(int*)((char*)this + 0xC) = a5;
    return a4;
}


    // 0x0041E370


int Point2D::Set2(void){
        return 0;
    }


// IDA 0x41E370 / BN disasm: [this+0x10]=a2, [this+0x14]=a3.
// Port AudioSourceParams.field_10/field_14. IDA void, RE int preserved.
int Point2D::Set2(int a2, int a3){
    *(int*)((char*)this + 0x10) = a2;
    *(int*)((char*)this + 0x14) = a3;
    return 0;
}


    // 0x0045ADC0


int Point2D::GetW(void){
        return 0;
    }


// IDA 0x45ADC0 / BN disasm: *out = dword [this+0xC].
// Port AudioSourceParams2; IDA void, RE int preserved. No RE call sites.
int Point2D::GetW(int* out){
    *out = *(int*)((char*)this + 0xC);
    return 0;
}


    // 0x00486360


int Point2D::ApplyImpactDamage(void){
        return 0;
    }


    // 0x004BA5E0


int Point2D::SetCameraBounds(void){
        return 0;
    }


    // 0x004BA6C0


int Point2D::CheckAnyPlayer(int param_1) {  // (gm) старый: IsPointOnQuad -> CheckAnyPlayer
        return 0;
    }


    // 0x004BA720


int Point2D::Transform(void){
        return 0;
    }
