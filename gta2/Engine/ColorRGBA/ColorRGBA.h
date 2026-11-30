
#ifndef __COLORRGBA_H_
#define __COLORRGBA_H_


class ColorRGBA{
    public:

    // IDA/BN/port: CarColorsPalette holds a Trailer list head at +0 and
    // Trailer_Arr10 at +4; Trailer::NextElement is +4. RE has no live instances.
    struct Trailer {
        int field_0 = 0;
        Trailer* NextElement = nullptr;
        class Car* Car_ = nullptr;
        int field_C = 0;
    };
    static_assert(sizeof(Trailer) == 0x10, "Trailer layout must match IDA/port");
    Trailer* FirstElement = nullptr;
    Trailer Trailer_Arr10[10] = {};

    // 0x00425570 IDA/BN/port: Trailer* ListRemoveFront(void); pop list head.
    Trailer* ListRemoveFrontTrailer(void);
    // 0x00425580 IDA/BN/port: int ListAddFront(Trailer*); push node to front.
    int ListAddFront(Trailer* pNode);
    // 0x00425570 legacy int wrapper; delegates to confirmed ListRemoveFrontTrailer.
    int ListRemoveFront(void);
    // 0x00425580
    int ListAddFront(void);
};

static_assert(sizeof(ColorRGBA) == 0xA4, "CarColorsPalette layout must match IDA/port");
#endif // !__COLORRGBA_H_