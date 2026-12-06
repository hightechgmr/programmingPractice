import java.util.Scanner;
class ABC{
	double a,b;

	void getdata(){
		try (Scanner obj = new Scanner(System.in)) {
			System.out.print("Input Number 1: ");
			a = obj.nextDouble();
			System.out.print("Input Number 2: ");
			b = obj.nextDouble();
		}
	}
	void getsum(){
		System.out.println("Sum:" + (a+b));
	}

}
class ClassAdd{
	public static void main(String[] args){
		ABC ob = new ABC();
		ob.getdata();
		ob.getsum();
	}

}