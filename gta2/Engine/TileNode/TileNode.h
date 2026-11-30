
#ifndef __TILENODE_H_
#define __TILENODE_H_


class TileNode{
    public:

    // 0x0040CE90 IDA/BN: unsigned short GetTileIndex(); mov ax,[ecx]; and eax,0x1FF; retn.
    unsigned short GetTileIndex();
    // 0x0040CEA0 IDA/BN: unsigned int GetSegmentIndex(); LOWORD=*(_WORD*)this; (v>>9)&0x3F.
    unsigned int GetSegmentIndex();
    // 0x0040CED0 IDA/BN: int GetHighBit(); return *(unsigned __int16*)this >> 15.
    int GetHighBit();
    // 0x0040CEE0 IDA/BN: TileNode::IsInBoundsA; bytes [c,e,d,f] bounds check. No RE call sites.
    bool IsInBoundsA(short a2, short a3);
    // 0x0040CF20 IDA/BN: TileNode::IsInBoundsB; bytes [4,6,5,7] bounds check. No RE call sites.
    bool IsInBoundsB(short a2, short a3);

};
#endif // !__TILENODE_H_
