# ScriptThread

- **Место**: `gta2/Engine/ScriptThread/`
- **Файлы**: `.cpp` 89 строк, `.h` 34 строк
- **Методов**: 9
- **Полностью реализовано**: 3
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 6
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~33%** (полные + 0.5*частичные)

## IDA/BN/port-backed методы

| Метод | Строка | Адрес IDA | Комментарий |
|---|---|---|---|
| `ScriptThreadIncreasePedIDCount(unsigned char)` | 55 | 0x004B9920 | IDA (folded into `EventHandler::SetOwnerID`): `++unk_66FB0C->field[0].field_0[2*id+1]`, return address of that byte; BN `and eax,0xff; lea eax,[ecx+eax*8+4]; inc byte [eax]; retn 4`. Port `ScriptThread.field[0].field_0` is `int[255]`; LOBYTE at `8*id+4` = `field_0[2*id+1]`. IDA pointer return kept as `int`; живых call-site в RE нет. Smoke `10/10`. |
| `GetPedID(unsigned char)` | 64 | 0x00420F10 | IDA `return field[0].field_0[2*id]`; BN `and eax,0xff; mov eax,[ecx+eax*8]; retn 4`. Port `ScriptThread.field[0].field_0` is `int[255]`, byte offset `8*id`. Legacy `GetPedID(void)` retained; живых call-site в RE нет. |
| `SetPedID(int)` | 75 | 0x004B98D0 | IDA scans `field[0].field_0` slots from index 2, checking dword and LOBYTE, stores `a2` in the first free `field_0[2*result]`, returns `result` (0 when full); BN `lea edx,[ecx+8]`, `add edx,8`, `inc al`, `cmp al,0xff`, `mov dword [ecx+edx*8]`. IDA `unsigned char` return kept as `int`; legacy `SetPedID(void)` retained; живых call-site в RE нет. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `GetPedID()` | 7 | 3 |  |
| `S37()` | 15 | 3 |  |
| `S53()` | 23 | 3 |  |
| `S81()` | 31 | 3 |  |
| `SetPedID()` | 39 | 3 |  |
| `FreeScriptThread()` | 47 | 3 |  |
