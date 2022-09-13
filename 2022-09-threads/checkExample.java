class A{

	public int a = 5;
	public void doSomework(){
	System.out.println("Hello I am A");
	
	}
}

class B extends A{
public int b = 10;
public void doSomework(){
	System.out.println("Hishch");
}
public static void main(String[] args)
{
B obj = new B();
System.out.println(obj.a);
A obj1 = new B();
obj1.doSomework();
//System.out.println(obj1.b);


}
}
