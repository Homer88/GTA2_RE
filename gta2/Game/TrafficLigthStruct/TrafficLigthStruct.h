
#ifndef __TRAFFICLIGTHSTRUCT_H_
#define __TRAFFICLIGTHSTRUCT_H_

// IDA/BN/port: TrafficLigthStruct is 0x194 bytes; Phase is a byte at +0x192.
// Enum values are the IDA TRAFFIC_PHASE constants used by the RE-confirmed getters.
enum TrafficPhase : unsigned char
{
    TRAFFIC_PHASE_VERTICAL_GREEN = 1,
    TRAFFIC_PHASE_HORIZONTAL_GREEN = 4,
    TRAFFIC_PHASE_PEDS_CROSSING = 7,
};

class TrafficLigthStruct{
    public:
    unsigned char _pad0[0x192];
    unsigned char Phase;
    unsigned char Timer;

    // 0x00434960
    int IsPedCrossingPhase(void);
    // 0x00482D20 IDA: bool TrafficLigthStructIsAmber(void).
    bool TrafficLigthStructIsAmber(void);
    // 0x00482D10 IDA: bool TrafficLigthStructIsRed(void).
    bool TrafficLigthStructIsRed(void);
    // 0x004C4B00
    int RegisterCars(void);
    void Update(void);
};
static_assert(sizeof(TrafficLigthStruct) == 0x194, "TrafficLigthStruct layout must match IDA/port");
extern TrafficLigthStruct *gTrafficLigthStruct;

#endif // !__TRAFFICLIGTHSTRUCT_H_
