import java.util.*;
class array{
     public static void main(String[] args){
          int x=10;
          int arr[] = new int[x];
          Scanner obj = new Scanner(System.in);
          for(int i=0;i<10;i++){
               System.out.print("Input " + (i+1) + "th number: ");
               arr[i] = obj.nextInt();     
          }
          System.out.println("Your Entries: ");
          for(int i=0;i<10;i++){
               System.out.println(arr[i]);
          }
     }
}