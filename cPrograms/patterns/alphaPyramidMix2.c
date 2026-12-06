#include<stdio.h>
#include<stdlib.h>
int main(){
/*
	for(int i = 1; i <= 4; i++){
		for(int j = 1; j <= 4 - i; j++){
			printf(" ");
		}
		for(int j = i; j >= 1; j--){
			printf("%c", 'A' + (j - 1));
		}
		for(int j = 1; j <= i - 1; j++){
			printf("%c", 'A' + j);
		}
	printf("\n");
	}
	for(int i = 1; i <= 4 - 1; i++){
		for(int j = 1; j <= i; j++){
			printf(" ");
		}
		for(int j = i; j <= 3; j++){
			printf("%c", 'C' - (j - 1));
		}
		for(int j = 1; j <= 3 - i; j++){
			printf("%c", 'A' + j);
		}
	printf("\n");
	}
*/
/*
	for(int i = 1; i <= 4; i++){
		for(int j = 1; j <= 4 - i; j++){
			printf(" ");
		}
		for(int j = 1; j <= i; j++){
			printf("%c", 'A' + (i - 1 - (j - 1)));
		}
		for(int j = 1; j <= i - 1; j++){
			printf("%c", 'A' + j);
		}
	printf("\n");
	}
	for(int i = 1; i <= 4 - 1; i++){
		for(int j = 1; j <= i; j++){
			printf(" ");
		}
		for(int j = 1; j <= 4 - i; j++){
			printf("%c", 'A' + (4-i-1) - (j - 1));
		}
		for(int j = 1; j <= 3 - i; j++){
			printf("%c", 'A' + j);
		}
	printf("\n");
	}
*/

	for(int i = 1; i <= 4; i++){
		for(int j = 1; j <= 4 - i; j++){
			printf(" ");
		}
		for(int j = 1; j <= 2*i - 1; j++){
			printf("%c", 'A' + abs(i-j));
		}
	printf("\n");
	}
	for(int i = 3; i >= 1; i--){
		for(int j = 1; j <= 3 - (i - 1); j++){
			printf(" ");
		}
		for(int j = 1; j <= 2*i - 1; j++){
			printf("%c", 'A' + abs(i-j));
		}
	printf("\n");
	}

	return 0;
}