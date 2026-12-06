import java.util.Scanner;
class Constructor{
     double a,b;
     Constructor(){
          try (Scanner ob = new Scanner(System.in)) {
               System.out.println("Input a: ");
               a = ob.nextDouble();
               System.out.println("Input b: ");
               b = ob.nextDouble();
          }
     }
     void sum(){
          System.out.println(a+b);
     }

     public static void main(String[] arg){
          Constructor obj = new Constructor();
          obj.sum();
     }
}