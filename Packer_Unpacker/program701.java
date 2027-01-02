//Unpacking  
import  java.io.*;
import  java.util.*;

class program701
{
    public static void main(String A[])  throws Exception
    {  
        //references
        Scanner scanner = new Scanner(System.in);
        String Header = "";
        String PackFileName = "";
        FileInputStream fiobj = null;
        FileOutputStream foobj = null;
        File Packobj = null ;
        int iRet = 0;
        int iCnt = 0 ;
        int iCountFiles = 0;
        byte Buffer[] = new byte[1024];
        byte Key = 0X11 ;  


        scanner = new Scanner(System.in);

        System.out.println("---------------------------------------------");
        System.out.println("--------MArvellous PAcker - Unpacker---------");
        System.out.println("---------------------------------------------");

        System.out.println("Enter the Name of pack File: ");
        PackFileName = scanner.nextLine();

        Packobj = new File(PackFileName);

        if(Packobj.exists() && Packobj.isFile())
        {
            
            
        }//End of if
        else
        {
            System.out.println("There is no packed file");
        }

    }//End of main

}//End of class