public class callBackImpl{
    public static void main(String[] args) {


        IBM virat = new IBM();
        virat.doHell(new Callback() {
            @Override
            public void sayHii()
            {
                System.out.println("Hello Call Back hell it is ");
            }
            
        });
        
    }
}



class IBM{
    public void doHell(Callback callback)
    {
        callback.sayHii();
    }
}