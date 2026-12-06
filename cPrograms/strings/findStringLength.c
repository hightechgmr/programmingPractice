#include<stdio.h>
int main(){

     char str[50];
     printf("Input String: ");
     fgets(str, sizeof(str), stdin);

     int count = 0;

     for(int _ = 0; str[_] != '\0' && str[_] != '\n'; _++){
          count++;
     }

     printf("Length of String: %d", count);

     return 0;
}