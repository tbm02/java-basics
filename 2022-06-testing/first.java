import java.net.*;
class Virat{
    public static void main(String[] args) throws Exception
    {
        ServerSocket ss = new ServerSocket(1234);
        System.out.println("Waiting for the client");
        Socket s = ss.accept();
        System.out.println("Succesfull");
    }
}