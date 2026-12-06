#include<stdio.h>
int main(){

     char str[50];
     printf("Input String: ");
     fgets(str, sizeof(str), stdin);

     char *ptr = str;
     int count = 0;

     while(*ptr != '\0' && *ptr != '\n'){
          count++;
          ptr++;
     }

     printf("Length of String: %d", count);

     return 0;
}