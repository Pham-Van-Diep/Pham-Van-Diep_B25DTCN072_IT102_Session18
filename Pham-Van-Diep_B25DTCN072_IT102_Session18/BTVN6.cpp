#include<stdio.h>

int search(int *ptr, int size, int value){
	for(int i=0; i<size; i++){
		if(*(ptr+i)==value){
			return i;
		}
	}
}

int main(void){
	int arr[6]={1,2,4,5,6,7};
	int value = 7;
	
	int location=search(arr, 6, value);
	printf("Vi tri tim duoc: %d\n", location);
}