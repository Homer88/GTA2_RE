
#ifndef __GANGINFO_H_
#define __GANGINFO_H_


class GangInfo{

    public:
        

        GangInfo* NextGangInfo;
        GangInfo();
        void Init();
    // 0x004BA020 IDA/BN/port: SpriteS3-like +0x2C = 0; parity-only in RE.
    int Reset(void);


// ==== импорт имён из gm ====
    // 1 функций
    // 0x004B9FD0: GangInfo::CheckPlayerMatch
    void CheckPlayerMatch();
};
#endif // !__GANGINFO_H_