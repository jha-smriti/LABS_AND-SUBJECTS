
import java.io.IOException; '

public class a {    
                public static void main(String[] args) {        
                           try 
                           {            
                                    throw new IOException("Hello");      
                           } 
                           catch (IOException | Exception e) 
                           {                                                                                                           System.out.println(e.getMessage());                             }    
                } 
  }
