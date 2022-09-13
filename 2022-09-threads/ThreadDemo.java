public class ThreadDemo extends Thread
{   @Override
    public void run(){
        for(int i = 0;i<100;i++)
        {
            System.out.println("Cjild Thread");
        }
    }
    public static void main(String[] args) {
        ThreadDemo t = new ThreadDemo();
        t.start();
        for(int j = 0;j<100;j++)
        {
            System.out.println("Main Thread");
        }
        
    }
}