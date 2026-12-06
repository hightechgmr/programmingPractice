#include<stdio.h>
int main(){

    char str[] = "hello", rev[6];

    for(int i = 5 - 1; i >= 0; i--){
        rev[4-i] = str[i];
    }
    rev[5] = '\0';
    for(int i = 0; i < 5; i++)  printf("%c", rev[i]);

    return 0;
}