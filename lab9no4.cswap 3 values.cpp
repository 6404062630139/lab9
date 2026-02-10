#include <stdio.h>
//function prototype
void swapValue(int *a, int *b, int *c);
void swapArray(int a[], int b[], int size); 
//or void swapArray(int *a, int *b, int size); 


int main() {
	int a = 1, b = 2, c = 3;
	printf("Before swap function: a=%d, b=%d, c=%d\n", a, b, c);
	swapValue(  &a, &b, &c );
	printf("After swap function: a= %d, b=%d, c=%d\n", a, b, c);
	//calling swapArray()
	//swapArray(int a[], int b[], int size); 
}

void swapValue(int *pa,int *pb,int *pc){
	int temp;
	temp = *pa;
	*pa = *pb;
	*pb = *pc;
	*pc = temp;
}

