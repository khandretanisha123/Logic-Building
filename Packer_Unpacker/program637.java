import  java.io.*;

public class program637
{
    public static void main(String[] args)
    {
        try
        {
            File fobj = new File("LB.txt");     
            fobj.createNewFile();          
        }  
        catch(IOException iobj)             
        {
            System.out.println("Exception occured : "+iobj);
        }
        catch(Exception eobj)                
        {
            System.out.println("Exception occured : "+eobj);
        }
    }
}