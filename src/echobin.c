#define _POSIX_C_SOURCE 200809L
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <errno.h>
#include <limits.h>
#define KIB64 0xFFFF
#define AUTO 0

int string_to_buf(char *string, unsigned char (*buf)[KIB64]){
	int err = 0;
	char *ptr = string;
	char *endptr;
	size_t count = 0;

	while (*ptr != '\0' && count < KIB64){
		errno = 0;
		long val = strtol(ptr, &endptr, AUTO);

		if (ptr == endptr) {
			break;
		}

		if (errno == ERANGE || val < 0 || val > UCHAR_MAX) {
			count = 0;
			break;
		}
		(*buf)[count] = (unsigned char)val;
		ptr = endptr;
		count++;
	}
	return count;
}

int main(int agrc, char * agrv[]){
	if (agrc > 1){
		if (!strcmp("--help", agrv[1])){
			printf("Usage: \n echobin \"0xDF 033 0b00000000 255\" - Out bytes. \n echobin --help - Show this messeage \n echobin --version - See version \n");
			return 0;
		}
		if (!strcmp("--version", agrv[1])){
			printf("Echobin: v0.1 \n (C) Bogdan Yachmenev 2026 \n License GPLv3 \n");
			return 0;
		}
		unsigned char buf[KIB64];

		int len = string_to_buf(agrv[1], &buf);
		if (len == 0){
			fprintf(stderr, "Out of range!!\n");
			return 1;
		}
		write(1, buf, len);
	}
	else{
		char *string = NULL;
		size_t cap = 0;
		ssize_t len = getdelim(&string, &cap, '\0', stdin);

		if (len != -1) {
			unsigned char buf[KIB64];
			int len = string_to_buf(string, &buf);
			write(1, buf, len);
		}		
		else{
			fprintf(stderr, "Error get stdin");
			return 1;
		}
		free(string);
	}
	return 0;
}
