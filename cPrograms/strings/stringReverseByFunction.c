#include<stdio.h>

int stringLength(char* string);
void reverseString(char* string, int n);

int main(){

     char str[50];
     printf("Input String: ");
     scanf(" %49[^\n]", str);

     int len = stringLength(str);

     reverseString(str, len);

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

void reverseString(char* string, int n){
     char temp;
     char *ptr = string + (n-1);

     while(string < ptr){
          temp = *string;
          *string = *ptr;
          *ptr = temp;

          ptr--, string++;
     }
}