//(C) Bogdan Yachmenev 2026
// License: GPLv3 or later 

#include <complex.h>
#include <stdio.h>
#include <string.h>

int main(int agrc, char * agrv[]){
	if (agrc < 2){
		printf("Usage: \n hexdump {file} \n");
		return 0;
	}
	if (!strcmp("--help", agrv[1])){
		printf("Usage: \n hexdump {file} - Make a hexdump \n hexdump --help - Show this meseage \n hexdump --version - See version \n");
		return 0;
	}
	if (!strcmp("--version", agrv[1])){
		printf("Hexdump: v0.1 \n (C) Bogdan Yachmenev 2026 \n License GPLv3 \n");
		return 0;
	}
	FILE * file = fopen(agrv[1], "rb");
	int c;
	int pos = 0;

	if (file){
		while ((c=getc(file))!= EOF){
			pos++;
			if (pos == 20){
				printf("%02X\n", (unsigned char)c);
				pos = 0;
			}
			else{
				printf("%02X ", (unsigned char)c);
			}
		}
	}
}