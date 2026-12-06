#include<stdio.h>

int stringLength(char* string);

int main(){

     char str[50];
     printf("Input String: ");
     scanf(" %49[^\n]", str);

     int len = stringLength(str);

     //Into a new string
     char rev[len + 1];
     int last = len;
     for(int _ = 0; _ < len; _++, last--){
          rev[_] = str[last - 1];
     }
     rev[len] = '\0';

     puts(rev);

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