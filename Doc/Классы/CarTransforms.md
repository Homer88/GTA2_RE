# CarTransforms

- **Место**: `gta2/Engine/CarTransforms/`
- **Файлы**: `.cpp` 58 строк, `.h` 27 строк
- **Методов**: 7
- **Полностью реализовано**: 2
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 5
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~29%** (полные + 0.5*частичные)

## Реализованные IDA/BN-методы

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `DESTRUC_004BBD30()` | 46 | 3 | 0x004BBD30 |
| `Destruct_004BDC40()` | 54 | 4 | 0x004BDC40 |

`Destruct_004BDC40()` (`0x4BDC40`): IDA называет метод `Matrix3D::Destruct` и явно приводит `this` к `CarTransforms*`; BN confirms `Detach()`, `word [this+0x20]=0` и tailcall `DESTRUC()`. Port даёт `CarTransforms.Remap` как `ushort` по `+0x20`; RE-раскладка не менялась, живых call-site нет.

## Заглушки (однострочные / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `int CarTransforms::TestCollisionPoint(void)` | 7 | 3 | 0x004BB860 |
| `bool CarTransforms::IsPointInsideBox(int param_1,int param_2,int param_3)` | 15 | 3 | 0x004BB910 |
| `unsigned char CarTransforms::CanMoveToPosition(int param_1,int param_2)` | 23 | 3 | 0x004BB9C0 |
| `int CarTransforms::DESTRUC(void)` | 31 | 3 | 0x004BBD10 |
| `int CarTransforms::Detach(void)` | 39 | 3 | 0x004BCCC0 |
