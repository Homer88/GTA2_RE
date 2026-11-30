
#ifndef __CARTRANSFORMS_H_
#define __CARTRANSFORMS_H_


class CarTransforms{
    public:
        CarTransforms* NextElement;
    // 0x004BB860
    int TestCollisionPoint(void);
    // 0x004BB910 bool __thiscall
    bool IsPointInsideBox(int param_1,int param_2,int param_3);  // (gm) старый: TestCollisionQuad -> IsPointInsideBox
    // 0x004BB9C0 byte __thiscall
    unsigned char CanMoveToPosition(int param_1,int param_2);  // (gm) старый: TestCollisionComplex -> CanMoveToPosition
    // 0x004BBD10
    int DESTRUC(void);
    // 0x004BBD30 IDA/BN: thunk `jmp CarTransforms::DESTRUC`; IDA pointer
    // return preserved as the legacy int. No RE call sites.
    int DESTRUC_004BBD30(void);
    // 0x004BDC40 IDA Matrix3D::Destruct / BN CarTransforms::Matrix3D::Destruct:
    // Detach(); CarTransforms.Remap (word +0x20)=0; tailcall DESTRUC(). IDA pointer return kept as int.
    int Destruct_004BDC40(void);
    // 0x004BCCC0
    int Detach(void);
};
extern CarTransforms *gCarTransforms;
#endif // !__MATRIX3D_H_