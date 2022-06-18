import java.net.Socket;

public class client {
    public static void main(String[] args) throws Exception {
        Socket s = new Socket("localhost",1234);
    }
    
}
