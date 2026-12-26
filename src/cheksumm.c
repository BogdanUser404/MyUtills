//(C) Bogdan Yachmenev 2026
// License: GPLv3 or later 

#include <stdio.h>
#include <string.h>

int main(int agrc, char *agrv[] ){
	if (agrc < 2){
		printf("Usage: \n checksumm {file} \n");
		return 1;
	}
	if (!strcmp("--help", agrv[1])){
		printf("Usage: \n checksumm {file} - Calculate checksumm. \n checksumm --help - Show this meseage \n checksumm --version - See version \n");
		return 0;
	}
	if (!strcmp("--version", agrv[1])){
		printf("Simple checksumm: v0.1 \n (C) Bogdan Yachmenev 2026 \n License GPLv3 \n");
		return 0;
	}
	if (agrc < 2){
		printf("Unknow agrument \n");
	}


	FILE * file = fopen(agrv[1], "rb");
	unsigned long long c;
	unsigned long long summ = 1;
	unsigned int pos = 0;


	if (file){
		while ((c=getc(file))!= EOF){
			unsigned int s = pos & 63;
			summ = ~((((summ << s) | (summ >> ((64 - s) & 63)))+c) ^ (summ + 2)) & 0xffffffffffffffff;
			pos++;
		}
	}

	printf("%llx\n", summ);
}