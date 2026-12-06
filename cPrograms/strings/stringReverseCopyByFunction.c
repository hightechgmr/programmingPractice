#include<stdio.h>

int stringLength(char* string);
void reverseString(char* string, int len);

int main(){

     char str[50];
     printf("Input String: ");
     scanf(" %49[^\n]", str);

     int len = stringLength(str);

     reverseString(str, len);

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

void reverseString(char* string, int n){
     char rev[n+1];
     int len = n;
     while(*string != '\0'){
          rev[len - 1] = *string;
          string++;
          len--;
     }
     rev[n] = '\0';

     puts(rev);
}