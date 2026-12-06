#include<stdio.h>
#include<stdlib.h>
int main(){
	
	int n, *ptr;

	printf("Input a positive integer value: ");
	if(scanf("%d", &n) != 1 && n > 0)	return 1;

	ptr = calloc(n , sizeof(int));

	if(ptr == NULL){
		printf("Memory allocation failed!");
		return 1;
	}
	else{
		printf("Default Values: ");
		for(int _ = 0; _ < n; _++, ptr++){
			printf("%d\t", *ptr);
		}
		printf("\n");
	}
	ptr = ptr - n;

	printf("Input Elements: \n");
	for(int _ = 0; _ < n; _++, ptr++){
		printf("%dst: ", _+1);
		scanf("%d", ptr);
	}
	ptr = ptr - n;

	printf("Entered Values: ");
	for(int _ = 0; _ < n; _++, ptr++){
		printf("%d\t", *ptr);
	}
	ptr = ptr - n;

	free(ptr);
	ptr = NULL;

	return 0;
}