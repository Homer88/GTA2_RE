# Tango

- **Место**: `gta2/Game/Tango/`
- **Файлы**: `.cpp` 41 строк, `.h` 34 строки
- **Раскладка**: IDA/BN/port `Tango`: `0x28` байт; подтверждённые смещения: `Tango_ +4` (IDA `Tango`), `Select +8`, `TargetCar +0xC`, `Car_ +0x1C` (IDA `Car`), `Ped_ +0x20` (IDA `Ped`), `field_24 +0x24`. Скелет добавлен с `static_assert`. Живых экземпляров/call-site в RE нет (`Player` хранит только `Tango*`).
- **Методов**: 4
- **Полностью реализовано**: 4
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 0
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~100%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `TangoReset()` | 6 | 0x00450C10 | Обнуляет `TargetCar`, `Select`, `Tango_`, `Car_`, `Ped_`, `field_24`. |
| `Reset()` | 16 | 0x00450C10 | Legacy `int`-обёртка над `TangoReset()`. |
| `S130()` | 27 | 0x0045B430 | Вызывает `TangoReset()` и возвращает `this`; IDA-указатель сохранён как `int` (живых call-site в RE нет). |
| `ScaleMultiply(int*)` | 38 | 0x0041E0D0 | IDA `Tango* ScaleMultiply(Tango*, int*)`: `field = (field * (__int64)*a2) >> 14; return this`; BN `Car::ScaleMultiply` — stale label, но disasm (`imul dword [esi]; call __allshr; mov [esi],eax`) совпадает. Port `struct Tango.field +0`. Живых call-site в RE нет. Smoke `10/10`. |

Smoke после пакета: `10/10`.
