// project Folder Created
import  java.io.*;
import  java.util.*;

class program679
{
    public static void main(String A[])  throws Exception
    {  
        String FolderName = "Demo";
        
        File fobj = new File(FolderName);

        if(fobj.exists())
        {
            System.out.println("Folder is Present");
        }
        else
        {
            System.out.println("There is no Such Folder");
        }
    }

}