
#ifndef __CONTROLLER_H_
#define __CONTROLLER_H_


class Controller{
    public:

    // IDA/BN/port S85: list head pointer at +0; each node links at +4.
    // RE has no live Controller instances/call sites; additive only.
    void* FirstElement = nullptr;

    // 0x00433120 IDA/BN/port: void* ControllerListRemoveFront(void); pop head.
    void* ControllerListRemoveFront(void);
    // 0x00433120 legacy int wrapper; delegates to confirmed ControllerListRemoveFront.
    int ListRemoveFront(void);
};

static_assert(sizeof(Controller) == 4, "Controller (S85 head) layout must match IDA/port");
#endif // !__CONTROLLER_H_