#include<stdio.h>

void selectionSort(int *ptr, int size){
	for(int i=0; i<size; i++){
		for(int j=i+1; j<size; j++){
			if(*(ptr+j)<*(ptr+i)){
				int temp=*(ptr+i);
				*(ptr+i)=*(ptr+j);
				*(ptr+j)=temp;
			}
		}
	}
}

void print(int *ptr, int size){
	for(int i=0; i<size; i++){
		printf("%d ",*(ptr+i));
	}
}

int main(void){
	int arr[5]={4,9,5,2,7};
	selectionSort(arr,5);
	print(arr,5);
}