public class LambdaCallBack{

    public void apiGet(Lambda lambda)
    {
        lambda.doHell();
    }
    /**
     * @param args
     */
    public static void main(String[] args) {



        LambdaCallBack cb = new LambdaCallBack();
        cb.apiGet(()->{
            try {
                Thread.currentThread().sleep(5000);
            } catch (InterruptedException e) {
                // TODO Auto-generated catch block
                e.printStackTrace();
            }
            
            
            System.out.println("Hello Ji");}
        
        );



    }
}