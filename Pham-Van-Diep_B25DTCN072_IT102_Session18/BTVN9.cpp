#include<stdio.h>

void insertElement(int arr[], int *n, int value, int position){
	for(int i=*n; i>position; i--){
		arr[i] = arr[i-1];
	}
	arr[position] = value;
	(*n)++;
}

void printArr(int arr[], int n){
	for(int i=0; i<n; i++){
		printf("%d ", arr[i]);
	}
	printf("\n");
}

int main(void){
	int arr[100]={1,2,3,4,5};
	int n=5;
	int value = 99, position = 2;
	
	printf("Mang ban dau: ");
	printArr(arr, n);
	
	insertElement(arr, &n, value, position);
	
	printf("Mang sau khi them la: ");
	printArr(arr, n);
}