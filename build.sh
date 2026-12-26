#!/bin/sh

mkdir -p build
gcc src/echobin.c -o build/echobin -O3
gcc src/cheksumm.c -o build/cheksumm -O3
gcc src/hexdump.c -o build/hexdump -O3
