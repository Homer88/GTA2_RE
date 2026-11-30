
#ifndef __SPRITES4_H_
#define __SPRITES4_H_


class SpriteS4{
    public:
        SpriteS4();
    // 0x004BDCB0
    int S39(void);
    // 0x004BDCD0
    int S45_dest(void);
    // 0x004BEC40 IDA/BN/port: void SetNext(void); dat (+0) = *(dat + 4).
    int SetNext(void);
    // 0x004BEE30
    int SpriteS4Alloc(void);
};
extern SpriteS4* gSpriteS4;
#endif // !__SPRITES4_H_