# Simple checksumm

## Usage
* `checksumm FILE` - Calculate the checksum
* `checksumm --help` - Show help message
* `checksumm --version` - Show version and copyright

## Algorithm
* `B` - Input byte
* `PI` - `0x243F6A8885A308D3`
* `S` - Sum
* `s` - Step count

### Step
`S = (~(((S <<< (s % 64)) + B) ^ ((S + 2) ^ PI))) & 0xFFFFFFFFFFFFFFFF`
