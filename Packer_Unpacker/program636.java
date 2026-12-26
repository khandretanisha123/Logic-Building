import  java.io.*;

public class program636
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
        catch(Exception eobj)               //Generic catch 
        {
            System.out.println("Exception occured : "+eobj);
        }
    }
}