#include<stdio.h>
#include<stdlib.h>
int main(){

/*	for(int i = 1; i <= 5; i++){
		for(int j = 1; j <= 5-i; j++){
			printf(" ");
		}
		for(int k = 1; k <= i; k++){
			printf("%c", 'A' + k - 1);
		}
		for(int l = 1; l <= i - 1; l++){
			printf("%c", 'A' + i - l - 1);
		}
	printf("\n");
	}

	for(int i = 4; i >= 1; i--){
		for(int j = 1; j <= 5-i; j++){
			printf(" ");
		}
		for(int k = 1; k <= i; k++){
			printf("%c", 'A' + k - 1);
		}
		for(int l = 1; l <= i - 1; l++){
			printf("%c", 'A' + i - l - 1);
		}
	printf("\n");
	}
*/

	for(int i = 1; i <= 5; i++){
		for(int j = 1; j <= 5 - i; j++){
			printf(" ");
		}
		for(int k = 1; k <= 2*i -1; k++){
			printf("%c", 'A' + (i - 1 - abs(i-k)));
		}
	printf("\n");
	}


	return 0;
}