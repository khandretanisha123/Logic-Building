import  java.io.*;

public class program643
{
    public static void main(String[] args) throws Exception
    {
        FileReader fobj = new FileReader("Python.txt");

        int iRet = 0 ;
        while ((iRet = fobj.read()) != -1 ) 
        {
            System.out.println((char)iRet);
            
        }
        fobj.close();
    }
}