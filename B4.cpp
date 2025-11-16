#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
int array(int *a){
	printf("Cac phan tu trong mang : ");
	for (int i=0; i<5; i++){
		printf("%d ",*(a+i));
	}
}
int main(){
	int arr[5]={1,2,3,4,5};
	array(arr);
}
