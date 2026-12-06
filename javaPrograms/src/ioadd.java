import java.util.Scanner;
class ioadd{
	static double a,b;
	static void getdata(){
		try (Scanner ob = new Scanner(System.in)) {
			System.out.print("Input Number 1: ");
			a = ob.nextDouble();
			System.out.print("Input Number 2: ");
			b = ob.nextDouble();
		}
	}
	static void getsum(){
		System.out.println("Sum:" + (a+b));
	}
	public static void main(String[] args){
		getdata();
		getsum();
	}
}