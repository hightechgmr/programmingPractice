class First{
	int a,b;
	void getdata(int x,int y){
		a = x;
		b = y;
	}

	void sum(){
		System.out.println(a+b);
	}

	void sum(int x, int y){
		System.out.println(x+y);
	}
}		

class fnOverload{
	public static void main(String args[]){
		First obj = new First();
		obj.getdata(2,3);
		obj.sum();
		obj.sum(4,6);
	}
} 