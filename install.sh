#!/bin/sh

cp build/cheksumm ~/.local/bin/cheksumm
cp build/echobin ~/.local/bin/echobin

if command -v hexdump >/dev/null 2>&1; then
	cp build/hexdump ~/.local/bin/shexdump
else
	cp build/hexdump ~/.local/bin/hexdump
fi
