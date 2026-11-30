# TextLabel

- **Место**: `gta2/Game/TextLabel/`
- **Файлы**: `.cpp` 112 строк, `.h` 39 строк
- **Раскладка**: IDA 0x4CC9B0 / BN + port `WeaponDatabase`: `sWeapon +0`, `NextWeapon +4`, 255 слотов по `0x30`, размер `0x2FDC`. Скелет аддитивный; живых call-site в RE нет.
- **Методов**: 9 (включая IDA-сигнатурные перегрузки legacy-заглушек)
- **Полностью реализовано**: 5
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 4
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~56%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `DeleteWeapon(Weapon*)` | 15 | 0x004A4F20 | Ищет оружие в списке `NextWeapon`, вызывает `Weapon::Reset()`, отсоединяет его и ставит в голову `sWeapon`. IDA-указатель сохранён как `int`. |
| `S73_GetWeapon_1()` | 40 | 0x004CC9B0 | `return NextWeapon` (`+4`). IDA возвращает `Weapon*`, RE `int`-сигнатура сохранена приведением. |
| `MoveWeaponToNextList()` | 51 | 0x004CC9C0 | Берёт `sWeapon`, переносит его в голову списка `NextWeapon`, вызывает `Weapon::InitializeWeapon()` и возвращает оружие. IDA-указатель сохранён как `int`; пустая голова защищена. |
| `GetWeapon()` | 70 | 0x004CC9E0 | Берёт `sWeapon`, сдвигает голову, обнуляет `NextWeapon` у выбранного оружия, вызывает `Weapon::InitializeWeapon()` и возвращает его. IDA-указатель сохранён как `int`; пустая голова защищена. |
| `ReturnWeapon(Weapon*)` | 98 | 0x004CDA70 | Вызывает `Weapon::Reset(pWeapon)`, затем `pWeapon->NextWeapon = sWeapon` и `sWeapon = pWeapon`. IDA-сигнатура `void`. |

Smoke после пакета: `10/10`.

## Заглушки (мини-тела / return-заглушки)

| метод | строка | адрес из дампа | причина |
|---|---|---|---|
| `DeleteWeapon(void)` | 8 | 0x004A4F20 | legacy `int`-сигнатура без аргумента; подтверждённая IDA-перегрузка с `Weapon*` добавлена отдельно. |
| `DestructTextLabel(int)` | 84 | 0x004CD9F0 | деструктор с доп. аргументом, полная схема не подтверждена. |
| `ReturnWeapon(void)` | 92 | 0x004CDA70 | legacy `int`-сигнатура без аргумента; подтверждённая IDA-перегрузка с `Weapon*` добавлена отдельно. |
| `SpawnWeaponProjectile()` | 110 | 0x004CDA90 | зависит от Object/SpriteS1/EventHandler/Ped/глобалов. |
