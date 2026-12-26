# Simple checksumm

## Использование
* `checksumm FILE` - Посчитать чексумму
* `checksumm --help` - Показать справку
* `checksumm --version` - Показать версию и копирайт

## Алгоритм
* `B` - Входной байт
* `PI` - `0x243F6A8885A308D3`
* `S` - Стейт
* `s` - Счётчик шагов

### Формула шага
`S = (~(((S <<< (s % 64)) + B) ^ ((S + 2) ^ PI))) & 0xFFFFFFFFFFFFFFFF`
