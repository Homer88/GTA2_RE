
#ifndef __VIEWPORT_H_
#define __VIEWPORT_H_


class Viewport{
    public:

    // 0x00474F90 IDA/BN/port: clear Data1 (+0), Data2 (+4), NextElement (+8).
    int Reset(void);
};

#endif // !__VIEWPORT_H_