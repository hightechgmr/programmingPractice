#include<stdio.h>

int stringLength(char* string);

int main(){

     char str[50];
     printf("Input String: ");
     scanf(" %49[^\n]", str);

     int len = stringLength(str);
     char temp;

     //Into the same string
     for(int _ = 0; _ < len; _++, len--){
          temp = str[len - 1];
          str[len - 1] = str[_];
          str[_] = temp;
     }

     puts(str);

     return 0;
}

int stringLength(char* string){
     int count = 0;

     while(*string != '\0'){
          count++;
          string++;
     }

     return count;
}