#include<stdio.h>
void update(int*);
int main(){

	int value = 10;

	printf("Before Updating Value: %d\n", value);
	update(&value);
	printf("After Updating Value: %d", value);

	return 0;
}

void update(int *pointValue){
	*pointValue = 20;
}