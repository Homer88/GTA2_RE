
#ifndef __SPRITESX_H_
#define __SPRITESX_H_


class SpriteSx{
    public:

    // 0x004BF7B0 legacy no-arg declaration kept.
    void BuildCumulativeTable(void);
    // 0x004BF7B0 IDA/BN: int BuildCumulativeTable(int count); u16 table in-place.
    int BuildCumulativeTable(int count);
    static void InitSprites(class SpriteMain*);
};

#endif // !__SPRITESX_H_