import java.net.*;
public class APICall{


    public static void main(String[] args) throws Exception {
        URL url = new URL("http://localhost:8000");
        HttpURLConnection http = (HttpURLConnection)url.openConnection();
        System.out.println(http.getContent().toString());

        

    }
}