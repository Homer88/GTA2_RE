# FileMgr

- **Место**: `gta2/Engine/FileMgr/`
- **Файлы**: `.cpp` 160 строк, `.h` 60 строк
- **Методов**: 11
- **Полностью реализовано**: 7
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 4
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~64%** (полные + 0.5*частичные)
- **Раскладка**: добавлен IDA/BN/port-скелет `0x28`; `field_10`, `field_14`, `field_1C`, `field_20` соответствуют `+0x10`, `+0x14`, `+0x1C`, `+0x20`. Живых call-site в RE нет.

## Полностью реализованные методы

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `WriteReadFile(const char* filename, const char* mode)` | 17 | 7 |  |
| `FileOpen(char* filename)` | 24 | 3 |  |
| `FileOpen(char* filename, char * mode)` | 24 | 3 |  |

## IDA/port-backed геттеры

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `Get_field_10()` | 15 | 0x004CBA00 | `return field_10`; BN/port подтверждают `+0x10`. Smoke `10/10`. |
| `GetFiled_14()` | 18 | 0x004CBA10 | `return field_14`; BN/port подтверждают `+0x14`. Smoke `10/10`. |
| `Get_field_1C()` | 21 | 0x004CBA20 | `return field_1C`; BN/port подтверждают `+0x1C`. Smoke `10/10`. |
| `Get_field_20()` | 24 | 0x004CBA30 | `return field_20`; BN/port подтверждают `+0x20`. Smoke `10/10`. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `SetFilePath(char* filename)` | 10 | 4 |  |
| `LoadFronSprites()` | 14 | 3 |  |
| `ReadFile(void * outbuffer, void * inBuffer)` | 30 | 1 |  |
| `ReadFile(void* buffer, size_t SizeRead)` | 30 | 1 |  |
