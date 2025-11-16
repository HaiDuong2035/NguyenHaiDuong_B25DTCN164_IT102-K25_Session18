#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
int find(int *a, int f){
	for (int i=0; i<5; i++){
		if (*(a+i)==f){
			return i;
		}
	}
	return 0;
}
int main(){
	int arr[]={1,2,3,4,5}, found;
	printf("Nhap gia tri tim kiem: ");
	scanf("%d",&found);
	printf("Gia tri can tim tai: %d",find(arr,found));
}
