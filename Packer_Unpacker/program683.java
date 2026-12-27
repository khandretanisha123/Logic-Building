// project Folder
import  java.io.*;
import  java.util.*;

class program683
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

            for(int i = 0 ; i <fArr.length; i++)
            {
                System.out.println("File name : "+fArr[i].getName()+"File Size : "+fArr[i].length());
            }
        }
        else
        {
            System.out.println("There is no Such Folder");
        }
    }

}