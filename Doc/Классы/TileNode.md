# TileNode

- **Место**: `gta2/Engine/TileNode/`
- **Файлы**: `.cpp` 41 строк, `.h` 21 строк
- **Методов**: 5
- **Полностью реализовано**: 5
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 0
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~100%** (полные + 0.5*частичные)

## Реализованные IDA/BN-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `GetTileIndex()` | 20 | 0x0040CE90 | IDA `return this->field_0`; BN `mov ax,[ecx]; and eax,0x1FF; retn`. Raw word read at `+0`; сигнатура упрощена до `unsigned short GetTileIndex()`; живых call-site в RE нет. Smoke `10/10`. |
| `GetSegmentIndex()` | 7 | 0x0040CEA0 | IDA `LOWORD(v2)=*(_WORD*)this; return (v2>>9)&0x3F`; BN `mov ax,[ecx]; shr eax,9; and eax,0x3f; retn`. Raw word read at `+0`; живых call-site в RE нет. Smoke `10/10`. |
| `GetHighBit()` | 15 | 0x0040CED0 | IDA `return *(unsigned __int16*)this >> 15`; BN `xor eax,eax; mov ax,[ecx]; shr eax,0xf; retn`. Raw word read at `+0`; живых call-site в RE нет. Smoke `10/10`. |
