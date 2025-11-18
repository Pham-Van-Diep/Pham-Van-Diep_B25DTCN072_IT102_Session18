#include<stdio.h>


int main(void){
	int number=24;
	int *haha = &number;
	printf("%d\n",*haha);
	printf("%d\n",&number);
	printf("%d\n",number);
	printf("%d\n",haha);
}