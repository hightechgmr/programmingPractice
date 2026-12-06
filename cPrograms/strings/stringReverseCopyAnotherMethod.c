#include<stdio.h>

/*   As Pointer

void pass(char test[]){
     char rev[6];
     int i = 5;

     while(*test != '\0'){
          rev[i-1] = *test;
          test++, i--;
     }
     rev[5] = '\0';
     puts(rev);
}
*/

/*   As an Array
void pass(char test[]){
     char rev[6];

     for(int i = 0; i < 5; i++){
          rev[i] = test[5-i-1];
     }
     rev[5] = '\0';

     puts(rev);
}
*/

/*   Direct Reverse */
void pass(char test[]){
     char temp;
     int i = 0;
     while(i < 5-i-1){
          temp = test[5-i-1];
          test[5-i-1] = test[i];
          test[i] = temp;
          i++;
     }
}

int main(){

     char arr[6] = {'h', 'e', 'l', 'l', 'o', '\0'};
     
     pass(arr);
     puts(arr);

     return 0;

}