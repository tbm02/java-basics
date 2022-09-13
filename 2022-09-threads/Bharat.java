class A{
    int a = 25;
    public void doSomething(){
        System.out.println("HI I am Parent class method");
    }
}
class B extends A{
    int b = 25;
    @Override
    public void doSomething(){
        System.out.println("Hello I am Child Object");
    }
    
    public static void main(String[] args) {
        A obj = new B();
        obj.doSomething();
        System.out.println(obj.b);
    }
}















// ApplicationContext ap = new ClassPathXML/ANnno