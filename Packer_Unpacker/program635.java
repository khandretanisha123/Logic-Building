import  java.io.*;

public class program635
{
    public static void main(String[] args) //throws Exception
    {
        try
        {
            File fobj = new File("PPA.txt");     
            fobj.createNewFile();           //File gets created
        }  
        catch(IOException iobj)             //Specific catch
        {
            System.out.println("Exception occured : "+iobj);
        }
    }
}