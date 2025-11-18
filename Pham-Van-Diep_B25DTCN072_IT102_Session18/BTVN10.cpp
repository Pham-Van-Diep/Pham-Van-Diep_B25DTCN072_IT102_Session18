#include<stdio.h>

void deleteElement(int arr[], int *n, int position){
	for(int i=position; i<*n-1; i++){
		arr[i]=arr[i+1];
	}
	(*n)--;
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
	int position=2;
	
	printf("Mang ban dau: ");
	printArr(arr,n);
	
	deleteElement(arr, &n, position);
	
	printf("Mang sau khi xoa: ");
	printArr(arr,n);
}