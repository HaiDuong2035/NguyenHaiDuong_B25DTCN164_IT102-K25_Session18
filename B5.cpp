#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
int update(int a[], int value, int pos, int *n){
	a[pos]=value;
	*n+=1;
}
int array(int *a, int n){
	for (int i=0; i<n; i++){
		printf("%d ",*(a+i));
	}
}
int main(){
	int arr[]={1,2,3,4,5}, num=5;
	printf("Mang ban dau: ");
	array(arr,num);
	update(arr,6,5,&num);
	printf("\nMang sau khi cap nhat: ");
	array(arr,num);
}
