#include<stdio.h>
#include<stdlib.h>
int main(){
	
	int n = 3, m = 5, *ptr;

	ptr = malloc(3 * sizeof(int));

	if(ptr == NULL){
		printf("Memory allocation failed!");
		return 1;
	}

	printf("Input Elements: \n");
	for(int _ = 0; _ < n; _++, ptr++){
		printf("%dst: ", _+1);
		scanf("%d", ptr);
	}
	ptr = ptr - n;

	int *temp = realloc(ptr, m * sizeof(int));
	if(temp == NULL){
		printf("Reallocation Failed!");
		return 1;
	}	
	else{
		ptr = temp;
	}

	printf("Entered New Values: \n");
	ptr = ptr + n;
	for(int _ = n; _ < m; _++, ptr++){
		printf("%dth: ", _+1);
		scanf("%d", ptr);
	}
	ptr = ptr - m;

	printf("Entered Value: \n");
	for(int _ = 0; _ < m; _++, ptr++){
		printf("%d\t", *ptr);
	}

	ptr = &ptr[-m];
	free(ptr);
	ptr = NULL;

	return 0;
}