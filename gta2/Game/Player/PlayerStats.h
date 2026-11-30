
#ifndef __PLAYERSTATS_H_
#define __PLAYERSTATS_H_

// IDA 0x45B0A0 / 0x45B0B0 + BN + port/gta2_clean.h:
// PlayerStats is a 0x600-byte structure; accurcy is at +0x198 and
// FrameTimePoliceSearch (port name: wrngway) is at +0x19C.
// RE keeps Player::Money/Lives/MultiPlayer as PlayerSlotSlave*; this class is
// getter-only parity and is not used to flip those pointer types.
class PlayerStats {
public:
    unsigned char _pad0[0x198] = {};
    char accurcy = 0;
    unsigned char _pad199[3] = {};
    int FrameTimePoliceSearch = 0;
    unsigned char _pad1A0[0x460] = {};

    char GetAccurcy();
    int GetWrngway();
};
static_assert(sizeof(PlayerStats) == 0x600, "PlayerStats layout must match IDA/port");

inline char PlayerStats::GetAccurcy() { return this->accurcy; }
inline int PlayerStats::GetWrngway() { return this->FrameTimePoliceSearch; }

#endif // !__PLAYERSTATS_H_
