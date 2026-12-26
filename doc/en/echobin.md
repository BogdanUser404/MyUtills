# Echobin 
Utility that outputs arbitrary bytes to stdout 

## Usage 
* `echobin "Bytes"` - Outputs bytes from numerical representation, to bytes, to stdout. 
* `echobin --help` - Shows help message. 
* `echobin --version` - Shows version, and copyright. 
* `echobin`  - Interactive input of bytes, from stdin, upon receiving the `EOF` signal finishes input and outputs the read bytes. 

# Number prefixes
* `0x` - Hexadecimal number. 
* `0` - Octal number. 
* `0b` - Binary number. 
* `Missing prefix` - Decimal number. 

# Examples 
* `cat dump.txt | ./echobin > file.bin` 
* `./echobin "0xAA 255 0333" > file.bin`
* `./hexdump original.bin --prefix | sed 's/0xAA/0xAB/g' | ./echobin > patched.bin` - Replaces all 0xAA with 0xAB
