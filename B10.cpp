#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
void del(int a[], int *n, int pos){
	for (int i=pos; i<*n-1; i++){
		a[i]=a[i+1];
	}
	(*n)--;
}
int main(){
	int arr[100]={1,2,3,4,5}, num=5;
	printf("Mang ban dau: ");
	for (int i=0; i<num; i++){
		printf("%d ",arr[i]);
	}
	del(arr,&num,5);
	printf("\nMang sau khi xoa: ");
	for (int i=0; i<num; i++){
		printf("%d ",arr[i]);
	}
}
