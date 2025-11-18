#include<stdio.h>

void upDate(int *ptr, int newValue, int index){
	*(ptr + index) = newValue;
}

void print(int *ptr, int size){
	for(int i=0; i<size; i++){
		printf("%d \n",*(ptr+i));
	}
}

int main(void){
	
	int arr[5]={1,2,3,4,5};
	
	upDate(arr, 99, 1); 
	print(arr,5);
}