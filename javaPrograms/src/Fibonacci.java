class Fibonacci{
	public static void main(String[] args){
		int a = 0,b = 1,c = 0;
		for(int i = 0;i <= 10;i++){
			c = a+b;
			System.out.println(a);
			a = b;
			b = c;
		}
		
	}
}