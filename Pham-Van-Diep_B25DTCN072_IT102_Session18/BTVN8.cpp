#include<stdio.h>

int main(void){
	char inputString[100];
	char reverseString[100];
	
	printf("Nhap chuoi: ");													
	fgets(inputString, sizeof(inputString), stdin);
	
	char *chain = inputString;	
	char *reverse = reverseString;
	
	while(*chain !='\0'){
		chain++;
	}
	chain--;
	
	while(chain >= inputString){
		*reverse = *chain;
		reverse++;
		chain--;
	} 
	
	printf("Chuoi ban dau: %s\n", inputString);
	printf("Chuoi dao nguoc: %s", reverseString);
}