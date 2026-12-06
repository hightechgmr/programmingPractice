#include<stdio.h>
int main(){
     int numberOfPages, frameSize;

//   Input for frame size
     printf("Input Number of Pages: ");
     scanf("%d", &numberOfPages);
     printf("Input Frame Size: ");
     scanf("%d", &frameSize);

//   Initiaize each row of frame to -1
     int arr[frameSize], pages[numberOfPages];
     for (int _ = 0; _ < frameSize; _++){
          arr[_] = -1;
     }

//   Input for pages
     printf("Input Page each separated by new line: \n");
     for(int _ = 0; _ < numberOfPages; _++){
          printf("Page %d: ", _+1);
          scanf("%d", &pages[_]);
     }

//   Check for hit or miss
     int miss = 0, hit = 0, pointer = 0, wasThere = 0;

     for(int i = 0; i < numberOfPages; i++){
          for(int ii = 0; ii < frameSize; ii++){
               if(pages[i] == arr[ii]){
                    hit++;
                    wasThere = 1;
                    break;
               }
          }
          if(!wasThere){
               miss++;
               arr[pointer] = pages[i];
               pointer++;
               if (pointer >= frameSize)    pointer = 0;
          }
          wasThere = 0;
     }
     
     printf("Total Hit: %d\nTotal Miss:%d", hit, miss);
     return 0;
}