// project input output work
import  java.io.*;
import  java.util.*;

class program676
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

        String Data = "Jay Ganesh...";
        byte bData[] = Data.getBytes();

        foobj.write(bData);

        foobj.close();
        
    }

}