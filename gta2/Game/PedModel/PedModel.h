
#ifndef __PEDMODEL_H_
#define __PEDMODEL_H_


class PedModel{
    public:

    // 0x004C4B80 legacy no-arg stub kept; IDA-signature overload below.
    int Push(void);
    // 0x004C4B80 IDA/BN/port: CameraManager push; CameraManager_ (+0xFA0).
    int Push(int Value);
    // 0x004C4BA0 IDA/BN/port: CameraManager pop; CameraManager_ (+0xFA0).
    int Pop(void);
    // 0x004C4BC0 IDA/BN/port: CameraManager_ (+0xFA0) == this.
    int IsEmpty(void);


// ==== импорт имён из gm ====
    // 1 функций
    // 0x004C4D20: PedModel::RenderAll
    void RenderAll();
};
#endif // !__PEDMODEL_H_