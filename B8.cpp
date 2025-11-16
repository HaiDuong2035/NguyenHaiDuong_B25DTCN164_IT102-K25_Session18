#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
int main(){
	char inputStr[200], reverseStr[200];
	printf("Nhap chuoi: ");
	scanf("%[^\n]",inputStr);
	int len=strlen(inputStr);
	char *input=inputStr;
	char *reverse=reverseStr;
	for (int i=0; i<len; i++){
		*(reverse+i)=*(input+(len-1-i));
	}
	printf("Chuoi sau khi dao: %s",reverseStr);
}
