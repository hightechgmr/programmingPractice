#include<stdio.h>
#include<math.h>
int main(){
     unsigned long long int n;
     printf("Input binary value:");
     scanf("%llu", &n);

     int bits = 0, recentBit, decimal = 0;
     unsigned long long int copy = n;

     while(copy){
          bits++;
          copy/=10;
     }

     for(int i = 0; i < bits; i++){
          recentBit = n % 10;
          n /= 10;
          decimal = decimal + (recentBit*round(pow(2,i)));
     }

     printf("In Decimal: %d", decimal);

     return 0;
}