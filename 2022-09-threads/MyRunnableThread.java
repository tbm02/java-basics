public class MyRunnableThread implements Runnable{
    @Override
    public void run(){
        for(int i =0;i<100;i++)
        System.out.println("Child Thread");
    }
    public static void main(String[] args) {
        Thread t = new Thread(new MyRunnableThread());
        t.start();
        for(int i =0;i<100;i++)
        System.out.println("Main Thread");
    }
    
}
