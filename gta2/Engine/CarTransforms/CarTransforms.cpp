#include "CarTransforms.h"
CarTransforms *gCarTransforms;

    // 0x004BB860


int CarTransforms::TestCollisionPoint(void){
        return 0;
    }


    // 0x004BB910


bool CarTransforms::IsPointInsideBox(int param_1,int param_2,int param_3){
        return 0;
    }


    // 0x004BB9C0


unsigned char CarTransforms::CanMoveToPosition(int param_1,int param_2){
        return 0;
    }


    // 0x004BBD10


int CarTransforms::DESTRUC(void){
        return 0;
    }


    // 0x004BCCC0


int CarTransforms::Detach(void){
        return 0;
    }

// IDA 0x4BBD30 / BN: thunk `jmp CarTransforms::DESTRUC`; IDA pointer return
// is preserved as the existing legacy int. Delegates to the already present
// DESTRUC(); no layout/signature change and no RE call sites.
int CarTransforms::DESTRUC_004BBD30(void){
    return this->DESTRUC();
}

// IDA 0x4BDC40: Matrix3D::Detach(this); *(_WORD*)this+16 = 0; return CarTransforms::DESTRUC(this).
// BN: call Matrix3D::Detach; mov word [esi+0x20], 0; jmp CarTransforms::DESTRUC.
// Port: CarTransforms.Remap is a ushort at +0x20. Delegates to existing Detach()/DESTRUC();
// IDA pointer return is preserved as the legacy int. No layout/signature change, no RE call sites.
int CarTransforms::Destruct_004BDC40(void){
    this->Detach();
    *(short*)((char*)this + 0x20) = 0;
    return this->DESTRUC();
}
