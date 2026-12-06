#include<stdio.h>
#define sumFrom 1
int main(){

     int n, sum;

     printf("Input n: ");
     if(scanf("%d", &n) != 1)    return 1;

     if(n >= 0){
          sum = ((float)n/2)*(2*sumFrom + (n-1));
     }
     else{
          n = n * -1;
          n = n + 1 + sumFrom;
          sum = ((float)n/2)*(2*sumFrom + (1-n));
     }

     printf("Sum: %d", sum);

     return 0;
}