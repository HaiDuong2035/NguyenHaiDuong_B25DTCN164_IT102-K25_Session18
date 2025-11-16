#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
void sort(int *a){
	for (int i=0; i<5; i++){
		for (int j=0; j<4-i; j++){
			if (*(a+j)>*(a+j+1)){
				int temp=*(a+j);
				*(a+j)=*(a+j+1);
				*(a+j+1)=temp;
			}
		}
	}
}
int main(){
 int arr[]={1,5,2,4,3};
 sort(arr);
 printf("Danh sach sau sap xep la: ");
 for (int i=0; i<5; i++){
 	printf("%d ",arr[i]);
 }
}
