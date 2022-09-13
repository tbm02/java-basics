class myThread extends Thread{

@Override
public void run(){
    for(int i = 0; i<10;i++)
    {
        System.out.println("Hekl");
        
        // Thread.yield();
    }
}
}
class ThreadDemo4 {
    public static void main(String[] args) {
        myThread t = new myThread();
        t.start();
        for(int i = 0 ; i<10;i++)
        {
            System.out.println("Virat");
            Thread.yield();
        }
    }

}