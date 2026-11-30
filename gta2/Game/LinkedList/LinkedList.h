
#ifndef __LINKEDLIST_H_
#define __LINKEDLIST_H_


class LinkedList{
    public:

    // 0x0041E1E0
    int Init(void);
    // 0x004A0290
    int RenderArrows(void);
    // 0x004A1BE0
    int Reset(void);
    // 0x004A1CF0
    int S1_dop(void);
    // 0x004B7D80
    int SaveSlotAnimatedValueCheckAllCarsBonus(void);
    // 0x004B7EB0
    int SaveSlotAnimatedValueUpdatePedProfile(void);


// ==== импорт имён из gm ====
    // 1 функций
    // 0x00433130 IDA/BN/port S85::LinkNode: node.next(+4)=head(+0), head=node.
    void PushFront();
    void PushFront(void* node);
};
#endif // !__LINKEDLIST_H_