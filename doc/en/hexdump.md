# Hexdump 
 
## Usage: 
* `hexdump FILE` - Dump the file, and write it to stdout 
* `hexdump --help` - Show help message 
* `hexdump --version` - Show version and copyright 
* `hexdump FILE --prefix` - Dump the file, with C numeral system prefix, and write it to stdout 

## How it works: 
1. Read a byte of the file
2. If the `--prefix` flag is present, then output `0x` before the number
3. Output it as HEX with uppercase letters and a leading zero.
4. If the counter is greater than 20, then output the `\n` character and reset the counter to zero.
5. Add 1 to the counter
6. Go to step 1, if the file has not ended
