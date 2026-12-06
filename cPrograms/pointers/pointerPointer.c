#include<stdio.h>
int main(){

	int *pointer, **pointerPointer, a = 50;

	pointer = &a;
	pointerPointer = &pointer;
	
	printf("With Single Pointer: \n");
	printf("Value: %d\n", *pointer);
	printf("Address of value: %p\n", pointer);

	printf("With double pointer: \n");
	printf("Value: %d\n", **pointerPointer);
	printf("Address of value: %p\n", *pointerPointer);
	printf("Address of pointer that is pointing to the pointer that is pointing to the value: %p\n", pointerPointer);

	return 0;
}