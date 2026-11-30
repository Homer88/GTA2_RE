
#ifndef __TAXI_H_
#define __TAXI_H_


class Taxi{
    public:

    // IDA/BN/port: Taxi is a 4-byte linked-list head pointer (port field_0[4]).
    // RE only allocates gTaxi; none of the methods below have live call sites.
    Taxi* m_pHead = nullptr;

    // 0x00434970 IDA/BN/port: bool TaxiIsEmpty(void); head == nullptr.
    bool TaxiIsEmpty(void);
    // 0x004C0980 IDA/BN/port: void TaxiReset(void); head = nullptr.
    void TaxiReset(void);
    // 0x004C09B0 IDA/BN/port: Taxi* TaxiInit(void); reset, return this.
    Taxi* TaxiInit(void);

    // 0x004330A0
    int FindClosestCar(void);
    // 0x00433160
    int Clear(void);
    // 0x00434970 legacy int wrapper; delegates to confirmed TaxiIsEmpty.
    int IsEmpty(void);
    // 0x004C0980 legacy int wrapper; delegates to confirmed TaxiReset.
    int Reset(void);
    // 0x004C09B0 legacy int wrapper; delegates to confirmed TaxiInit.
    int Init(void);
};
static_assert(sizeof(Taxi) == 4, "Taxi layout must match IDA/port");
extern Taxi* gTaxi;
#endif // !__TAXI_H_