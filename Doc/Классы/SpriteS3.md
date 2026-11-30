# SpriteS3

- **Место**: `gta2/Engine/SpriteS3/`
- **Файлы**: `.cpp` 108 строк, `.h` 32 строк
- **Методов**: 7
- **Полностью реализовано**: 5
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 1
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~71%** (полные + 0.5*частичные)

## Реализованный IDA/BN/port-метод

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `SpriteS3Get(unsigned short*)` | 56 | 0x004C2EF0 | `S39_Arr48[*index].field_0` (base `+0`, stride `0x14`). Smoke `10/10`. |
| `SpriteS1SetLinks(int, int, int)` | 67 | 0x00482980 | IDA `SpriteS1::SpriteS1SetLinks(SpriteS3*, a2, a3, a4)` writes `S39_Arr48[0].field_0/SpriteS3_/field_8` (+0/+4/+8) and returns `a4`; BN `mov [ecx], arg_4; mov [ecx+4], arg_8; mov [ecx+8], result; retn 0xC`. Port `S39` names those fields; pointer args/return kept as 4-byte int; живых call-site в RE нет. |
| `SpriteS3Init()` | 48 | 0x004BC8F0 | IDA `SpriteS3::Init`: `GangInfo::Reset(this)` and `LOBYTE(S39_Arr48[3].field_C)=0`; BN `mov dword [ecx+0x2c], 0` (0x4BA020) + `mov byte [esi+0x48], 0`. Port S39 stride `0x14`: `S39_Arr48[2].SpriteS3_` = `+0x2C`, `S39_Arr48[3].field_C` = `+0x48`. Inlined the proven GangInfo reset to avoid a duplicate `gGangInfo` global; IDA void kept as legacy int; живых call-site в RE нет. |
| `ResetMissionData(unsigned short*)` | 83 | 0x0044AFB0 |
| `IncrementCounter()` | 102 | 0x0044AF80 | IDA `result=field_3C0+1; field_3C0=result; return result`; BN `mov eax,[ecx+0x3C0]; inc eax; mov [ecx+0x3C0],eax; retn`. RE field `field_3C0` already in layout; живых call-site в RE нет. Smoke `10/10`. |
 IDA `SpriteS3::ResetMissionData` / BN same: 48 S39 entries, stride `0x14`, signed 16-bit compare at `+4` (port `MissionData.field_10`, stale IDA `SpriteS3`) and `MissionData::Reset` on matches. BN `movsx eax,[esi+4]; mov cx,[ebx]; call MissionData::Reset; add esi,0x14; dec edi(0x30)`. Stale port alias `MissionData::ResetMatching` left untouched; живых call-site в RE нет. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `SpriteS3Init()` | 7 | 3 |  |
| `SpriteS3Get()` | 15 | 3 | legacy no-arg; IDA-сигнатурная перегрузка реализована |
