// project Folder -> File Header  -> resolved mac os issues
import  java.io.*;
import  java.util.*;

class program690
{
    public static void main(String A[])  throws Exception
    {  
        Scanner scanner = new Scanner(System.in);
        String FolderName = "";
        String Header = "";
        String PackFileName = "";

        scanner = new Scanner(System.in);
        System.out.println("Enter Name of Folder: ");
        FolderName = scanner.nextLine();

        System.out.println("Enter the Name of pack File: ");
        PackFileName = scanner.nextLine();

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
                if((fArr[i].getName()) .startsWith("."))            //Issue solved for mac os hidden files
                {
                    continue;
                }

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
            }//for End of for 

            foobj.close();
        }//End of if
        else
        {
            System.out.println("There is no Such Folder");
        }
    }//End of main

}//End of class