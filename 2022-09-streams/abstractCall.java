public class abstractCall{



    public void ImplementTheCallBack(abstractClass ab){
        ab.doSomething();
        // Player pkayer = new Player();

    }
    public static void main(String[] args) {


        abstractCall ab = new abstractCall();

        ab.ImplementTheCallBack(new abstractClass() {
            @Override
            public void doSomething()
            {
                System.out.println("Hii There I am doing thkis awesome stuff");
            }
            
        });
        
    }
}



