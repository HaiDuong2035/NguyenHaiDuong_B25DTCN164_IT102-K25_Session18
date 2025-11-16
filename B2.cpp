#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
int swap(int *a, int *b){
	int temp=*a;
	*a=*b;
	*b=temp;
}
int main(){
	int a=5, b=10;
	printf("Gia tri cua a va b truoc khi doi: %d va %d\n",a,b);
	swap(&a,&b);
	printf("Gia tri cua a va b sau khi doi: %d va %d",a,b);
}
