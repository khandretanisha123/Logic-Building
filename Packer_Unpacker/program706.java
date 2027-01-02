//Unpacking  
import  java.io.*;
import  java.util.*;

class program706
{
    public static void main(String A[])  throws Exception
    {  
        //references
        String Tokens[] = null ;
        Scanner scanner = new Scanner(System.in);
        byte Header[] = new byte[100];
        String strHeader = "";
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
            //open the Packed file for reading
            fiobj = new FileInputStream(Packobj);

            fiobj.read(Header, 0 , 100);
            strHeader = new String(Header);
            System.out.println(strHeader);
            System.out.println(strHeader.length());

            strHeader = strHeader.trim();
            System.out.println(strHeader);
            System.out.println(strHeader.length());

            strHeader = strHeader.replaceAll("\\s+"," ");
            Tokens = strHeader.split(" ");
            System.out.println("File name : " + Tokens[0]);
            System.out.println("File name : " + Tokens[1]);

            


        }//End of if
        else
        {
            System.out.println("There is no packed file");
        }

    }//End of main

}//End of class