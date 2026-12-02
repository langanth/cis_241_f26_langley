#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void){
	
	char s2[] = "I have friends everywhere, aka I am supremely Andor pilled as of lately.";
	char *s3 = (char *) malloc(sizeof(char)*10);
	int sn = 6;
	char *s = (char *) malloc(sizeof(char)*sn);
	
	*s = 'n';
	*(s+1) = 'e';
	*(s+2) = 'm';
	*(s+3) = 'i';
	*(s+4) = 'k';
	*(s+5) = '\0';
	//*(s+5) = '!';
	
	printf("s2 = %s\n", s2);
	printf("s = %s\n", s);
	//unsafe
	//strcpy
	//strcpy(s3, s2);
	
	//safe
	strncpy(s3, s2, 9);
	printf("s2 = %s\n", s2);
	printf("s3 = %s\n", s3);
	printf("s = %s\n", s);
	printf("sn = %d\n", sn);

	int n = strlen(s);
	printf("n = %d\n", n);
	n = strnlen(s, sn);
	printf("n = %d\n", n);

	int comp = strcmp(s3, s2);
	printf("comp = %d\n", comp);
	comp = strncmp(s3, s2, 10);
	printf("comp = %d\n", comp);

	char *cptr = strchr(s2, 'h');
	printf("s2 address: %p, s2 address of h: %p\n", s2, cptr);
	char *frd = "friend";
	char *hay = strstr(s2, frd);
	printf("s2 address of frd: %p\n", hay);
	char *frd2 = "friendly";
	char *hay2 = strstr(s2, frd2);
	printf("s2 address of frd2: %p\n", hay2);
	return 0;
}
