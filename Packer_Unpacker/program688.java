// project Folder -> File Header  -> 
import  java.io.*;
import  java.util.*;

class program688
{
    public static void main(String A[])  throws Exception
    {  
        String FolderName = "Demo";
        String Header = "";
        String PackFileName = "Pack.txt";
        File fobj = new File(FolderName);

        if(fobj.exists() && fobj.isDirectory())
        {
            File Packobj = new File(PackFileName);
            Packobj.createNewFile();
            FileOutputStream foobj = new FileOutputStream(PackFileName);
            System.out.println("Folder is Present");

            File fArr[] = fobj.listFiles();

            System.out.println("NUmber of Files in Folder : "+fArr.length);

            for(int i = 0 ; i <fArr.length; i++)
            {
                Header = Header + fArr[i].getName();
                Header = Header + " ";
                Header = Header + fArr[i].length() ;
                
               for(int j = Header.length() ; j < 100 ; j++)
               {
                    Header = Header + " ";
               }
                System.out.println(Header);
                System.out.println(Header.length());

                foobj.write(Header.getBytes());

                Header = "";
            }

            foobj.close();
        }
        else
        {
            System.out.println("There is no Such Folder");
        }
    }

}