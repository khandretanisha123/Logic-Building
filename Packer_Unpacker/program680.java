// project Folder
import  java.io.*;
import  java.util.*;

class program680
{
    public static void main(String A[])  throws Exception
    {  
        String FolderName = "Hello";
        
        File fobj = new File(FolderName);

        if(fobj.exists() && fobj.isDirectory())
        {
            System.out.println("Folder is Present");
        }
        else
        {
            System.out.println("There is no Such Folder");
        }
    }

}