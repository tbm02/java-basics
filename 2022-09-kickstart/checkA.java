class A{

    public void doSomething(){


        //code goes here
    }
}
class B extends A{
    public void helloWorld(){

        System.out.println("Hello WOrld");
    }

    public static void main(String[] args) {
        A obj = new B();
        // A obj2 = new B();
    }
}