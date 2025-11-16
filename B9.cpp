#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
void insert(int a[], int *n, int value, int pos){
	for (int i=*n; i>pos; i--){
		a[i]=a[i-1];
	}
	a[pos]=value;
	(*n)++;
}
int main(){
	int arr[100]={1,2,3,4,5}, num=5;
	printf("Mang ban dau: ");
	for (int i=0; i<num; i++){
		printf("%d ",arr[i]);
	}
	insert(arr,&num,6,5);
	printf("\nMang sau khi them: ");
	for (int i=0; i<num; i++){
		printf("%d ",arr[i]);
	}
}
