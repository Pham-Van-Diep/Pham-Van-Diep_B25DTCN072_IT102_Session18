#include<stdio.h>

void print(int *ptr, int size){
	for(int i=0; i<size; i++){
		printf("%d ",*(ptr+i));
	}
}

int main(void){
	int arr[5]={1,2,3,4,5};
	
	print(arr,5);
}