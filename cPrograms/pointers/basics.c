#include<stdio.h>
int main(){
	
	int a, *point;
	a = 20;
	point = &a;

	printf("Address of Value: %p\n", point);
	printf("Value of the Variable: %d\n", *point);

	return 0;
}