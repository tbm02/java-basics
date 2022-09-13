public class Check {
    public static void main(String[] args) {
        Thread.currentThread().setName("Virat");
        // int a = 10/0;
        Thread t = new Thread(new Runnable() {
            @Override
            public void run(){
                int a = 2/0;

            }
        },"King");
        Thread t2 = new Thread();
        System.out.println(t2.getName());
        t.start();
    }
    
}
