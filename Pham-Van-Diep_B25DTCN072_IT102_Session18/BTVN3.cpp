#include<stdio.h>

void sum(int *a, int *b, int *result){
	*result = *a + *b;
}

int main(void){
	int x=3, y=6;
	int res;
	
	sum(&x, &y, &res);
	printf("Tong 2 so la: %d\n",res);
}