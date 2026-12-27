// project input output work
import  java.io.*;
import  java.util.*;

class program675
{
    public static void main(String A[])  throws Exception
    {  
        FileOutputStream foobj = null ;
        File fobj = new File("Pune.txt");

        if(!fobj.exists())
        {
           fobj.createNewFile();
        }
        
        foobj = new FileOutputStream(fobj);

        foobj.write("Jay Ganesh...".getBytes());

        foobj.close();
        
    }

}