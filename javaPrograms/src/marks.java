import java.util.*;
interface marks{
     int a=20;
     int putmarkss();
}

class result{
     int total =20;
}

class Test extends result implements marks{
          public int putmarkss(){
               System.out.println(a);
               System.out.println(total);
               return 0;
          }
     public static void main(String[] args){
          /*Scanner obj = new Scanner(System.in);*/
          Test obj = new Test();
          obj.putmarkss();
     }
}