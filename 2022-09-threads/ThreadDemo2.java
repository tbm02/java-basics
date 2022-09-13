public class ThreadDemo2 extends Thread{
    @Override
    public void run()
    {
        for(int i = 0;i<100;i++)
        {
            System.out.println("Hello");
        }
    }
    public static void main(String[] args) {
        
        Thread t1 = new Thread(new ThreadDemo2());
        Thread t2 = new Thread(new Thread());
        t1.start();
        t2.start();
        Runnable t = new Runnable() {
            @Override
            public void run(){

            }
        };
        AbstractExample e = new AbstractExample(){
            @Override
            public void doSomeThing(){

            }
        };
    }
    
}
