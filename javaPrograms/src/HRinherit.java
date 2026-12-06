import java.util.Scanner;
class HRbase1{
	double a,b,c,per;
	void getmarks(){
		Scanner obj = new Scanner(System.in);

		System.out.print("Marks in Subject 1: ");
		a = obj.nextDouble();

		System.out.print("Marks in Subject 2: ");
		b = obj.nextDouble();

		System.out.print("Marks in Subject 3: ");
		c = obj.nextDouble();
	}
}

class HRbase2 extends HRbase1{
	void percentage(){
		per = (a+b+c)/3;
	}
}

class HRbase3 extends HRbase1{
	void getpos(){
		System.out.println(a+""+b+""+c+""+per);
		if(per >= 75){
			System.out.println("First Div HONS.\n" + per);
		}
		else if(per >= 60){
			System.out.println("First Division\n" + per);
		}
		else if(per >= 45){
			System.out.println("Second Division\n" + per);
		}
		else if(per >= 33){
			System.out.println("Third Division\n" + per);
		}
		else{
			System.out.println("Better Luck Next Time\n" + per);

		}
	}
}

class HRinherit{
	public static void main(String[] args){
		HRbase2 obj1 = new HRbase2();
		HRbase3 obj2 = new HRbase3();

		obj1.getmarks();
		obj1.percentage();
		obj2.getpos();
	}
}