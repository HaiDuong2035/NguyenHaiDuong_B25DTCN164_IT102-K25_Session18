#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
void total(int a, int b, int *s){
	*s=a+b;
}
int main(){
	int a=5, b=10, sum;
	total(a,b,&sum);
	printf("Tong hai so: %d",sum);
}
