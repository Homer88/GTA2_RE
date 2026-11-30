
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

};
#endif // !__TILENODE_H_
