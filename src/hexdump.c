//(C) Bogdan Yachmenev 2026
// License: GPLv3 or later 

#include <complex.h>
#include <stdio.h>
#include <string.h>

int main(int agrc, char * agrv[]){
	int prefix = 0;

	if (agrc < 2){
		fprintf(stderr,"Usage: \n hexdump {file} \n");
		return 1;
	}
	if (!strcmp("--help", agrv[1])){
		printf("Usage: \n hexdump {file} - Make a hexdump \n hexdump --help - Show this meseage \n hexdump --version - See version \n hexdump {file} --prefix - Out hexdump with prefixes");
		return 0;
	}
	if (!strcmp("--version", agrv[1])){
		printf("Hexdump: v0.1 \n (C) Bogdan Yachmenev 2026 \n License GPLv3 \n");
		return 0;
	}
	if (agrc > 2){
		if (!strcmp("--prefix", agrv[2])){
			prefix = 1;
		}
		else{
			fprintf(stderr, "Unknow argument");
			return 1;
		}
	}
	FILE * file = fopen(agrv[1], "rb");
	int c;
	int pos = 0;

	if (file){
		if (prefix){
			while ((c=getc(file))!= EOF){
				pos++;
				if (pos == 20){
					printf("0x%02X\n", (unsigned char)c);
					pos = 0;
				}
				else{
					printf("0x%02X ", (unsigned char)c);
				}
			}
		}
		else{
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
	printf("\n");
}