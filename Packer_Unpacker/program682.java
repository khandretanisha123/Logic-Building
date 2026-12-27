// project Folder 
import  java.io.*;
import  java.util.*;

class program682
{
    public static void main(String A[])  throws Exception
    {  
        String FolderName = "Demo";
        
        File fobj = new File(FolderName);

        if(fobj.exists() && fobj.isDirectory())
        {
            System.out.println("Folder is Present");

            File fArr[] = fobj.listFiles();

            System.out.println("NUmber of Files in Folder : "+fArr.length);
        }
        else
        {
            System.out.println("There is no Such Folder");
        }
    }

}