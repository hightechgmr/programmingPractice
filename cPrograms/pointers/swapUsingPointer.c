#include<stdio.h>
void update(int*, int*);
int main(){

	int first, second;

	printf("Input First Value: ");
	scanf("%d", &first);
	printf("Input Second Value: ");
	scanf("%d", &second);

	printf("Before Swapping:\n");
	printf("First Value: %d\n", first);
	printf("Second Value: %d\n", second);

	update(&first, &second);

	printf("After Swapping:\n");
	printf("First Value: %d\n", first);
	printf("Second Value: %d\n", second);
	
	return 0;
}

void update(int* a, int* b){
	*a = *a + *b;
	*b = *a - *b;
	*a = *a - *b;
}