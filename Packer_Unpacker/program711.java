//Final Unpacker Code 
import  java.io.*;
import  java.util.*;

class program711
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
        File NewFile = null ;
        int iRet = 0;
        int iCnt = 0 ;
        int iCountFiles = 0;
        byte Buffer[] = null ;
        byte Key = 0X11 ;  


        scanner = new Scanner(System.in);

        System.out.println("---------------------------------------------");
        System.out.println("--------MArvellous PAcker - Unpacker---------");
        System.out.println("---------------------------------------------");

        System.out.println("Enter the Name of pack File: ");
        PackFileName = scanner.nextLine();

        //object of file class which represents the packed file
        Packobj = new File(PackFileName);

        if(Packobj.exists() && Packobj.isFile())
        {
            //open the Packed complete file for reading 
            fiobj = new FileInputStream(Packobj);

            //iterate for all files
            while((iRet = fiobj.read(Header, 0 , 100)) != -1 )
            {
                //Fetch the Header
                strHeader = new String(Header);
                
                strHeader = strHeader.trim();
                strHeader = strHeader.replaceAll("\\s+"," ");

                //Splits it into tokens
                Tokens = strHeader.split(" ");
            
                NewFile = new File(Tokens[0]);
                //Drop of new file with the same name as in header
                NewFile.createNewFile();
                
                System.out.println("New file froped as : "+Tokens[0]);
                

                foobj = new FileOutputStream(NewFile);
                
                //create empty buffer of required size  
                Buffer = new byte[Integer.parseInt(Tokens[1])];

                //Decrypt the data from packed file 
                for(iCnt = 0 ; iCnt < Buffer.length; iCnt++)
                {
                    Buffer[iCnt] = (byte)(Buffer[iCnt] ^ Key) ;
                }


                //Read the desired data from packed file 
                iRet = fiobj.read(Buffer, 0 , Integer.parseInt(Tokens[1]));

                //write the data into newly created file 
                foobj.write(Buffer , 0 ,iRet);

                foobj.close();

                iCountFiles++ ;

            }//End of While

            System.out.println("------------------------------------------");
            System.out.println("Unpacking Activity Successfully completed");
            System.out.println("Number of Files unpacked : "+iCountFiles);
            System.out.println("----------------------------------------");


        }//End of if

        else
        {
            System.out.println("There is no packed file");
        }

    }//End of main

}//End of class