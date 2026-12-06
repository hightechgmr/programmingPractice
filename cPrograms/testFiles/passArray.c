#include<stdio.h>
void printArray(int arr[], int row){
     for(int i = 0; i < row; i++){
          printf("%d ", arr[i]);
     }
          printf("\n");
}
// void print2dArray(int arr[][5], int row, int col){
//      for(int i = 0; i < row; i++){
//           for(int j = 0; j < col; j++){
//                printf("%-15d", arr[i][j]);
//           }
//           printf("\n");
//      }
// }

void print2dArray(int* ptr,int cols){
     for(int i = 0; i < 4; i++){
          for(int j = 0; j < cols; j++){
               printf("%-15d", *ptr);
               ptr += 1;
          }
          printf("\n");
     }
}

int main(){
     int arr1d[4] = {10,20,30,40};
     int arr2d[4][5] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};

     printArray(arr1d,4);
     // print2dArray(arr2d,4,5);
     print2dArray(&arr2d[0][0],5);

     return 0;
}