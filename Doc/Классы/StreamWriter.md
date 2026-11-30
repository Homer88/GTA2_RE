# StreamWriter

- **Место**: `gta2/Game/StreamWriter/`
- **Файлы**: `.cpp` 39 строк, `.h` 21 строк
- **Методов**: 4
- **Полностью реализовано**: 1
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 3
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~25%** (полные + 0.5*частичные)

## Реализованные IDA/BN-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `InvokeCallback(void (__cdecl*)(void*))` | 36 | 0x00461500 | IDA `a2(this); return this`; BN `push esi; mov esi,ecx; push esi; call [esp+0xC]; add esp,4; mov eax,esi; retn 4`. BN-декомпилятор скрывает аргумент, disasm и IDA подтверждают typed callback. Полей и раскладки нет; живых call-site в RE нет. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `AppendString(int param_1)` | 7 | 3 |  |
| `WriteTimestampDivider()` | 15 | 3 |  |
| `FlushAndCheckErrors()` | 23 | 3 |  |
