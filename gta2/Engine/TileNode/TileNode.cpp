#include "TileNode.h"

// IDA 0x40CEA0: unsigned int __thiscall sub_40CEA0(unsigned int this, void *a2)
// { LOWORD(v2)=*(_WORD*)this; return (v2>>9)&0x3F; }
// BN: TileNode::GetSegmentIndex; mov ax,[ecx]; shr eax,9; and eax,0x3f; retn.
// No RE call sites; raw word read at +0 matches BN/IDA.
unsigned int TileNode::GetSegmentIndex(){
    unsigned int v2 = *(unsigned short*)this;
    return (v2 >> 9) & 0x3Fu;
}

// IDA 0x40CED0: int __thiscall sub_40CED0(void *this)
// { return *(unsigned __int16*)this >> 15; }
// BN: TileNode::GetHighBit; xor eax,eax; mov ax,[ecx]; shr eax,0xf; retn.
// No RE call sites; raw word read at +0 matches BN/IDA.
int TileNode::GetHighBit(){
    return (int)((*(unsigned short*)this) >> 15);
}

// IDA 0x40CE90: unsigned __int8 __thiscall TileNode::GetTileIndex(Data16 *this)
// { return this->field_0; }
// BN: mov ax,[ecx]; and eax,0x1ff; retn. No RE call sites; raw word at +0.
unsigned short TileNode::GetTileIndex(){
    return (unsigned short)((*(unsigned short*)this) & 0x1FFu);
}
