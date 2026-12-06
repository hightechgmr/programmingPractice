import java.util.*;
class Factrev{

     static int fact(int n){
          int f=1;
          if(n == 0){
               return 1;
          }
          else{
               f = n*fact(n-1);
               return f;
          }
     }
     public static void main(String[] args){
          int a;

          Scanner obj = new Scanner(System.in);

          System.out.print("Input Number: ");
          a = obj.nextInt();
          int f = fact(a);
          System.out.println(f);

     }
}