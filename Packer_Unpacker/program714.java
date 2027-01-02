// Final Packing Code 

// java   program714.java       Demo            Pack.txt
//                              A[0]                A[1]


import  java.io.*;
import  java.util.*;

class program714
{
    public static void main(String A[])  throws Exception
    {  
        //references
        //Scanner scanner = new Scanner(System.in);
        String FolderName = "";
        String Header = "";
        String PackFileName = "";
        FileInputStream fiobj = null;
        FileOutputStream foobj = null;
        File Packobj = null ;
        int iRet = 0;
        int iCnt = 0 ;
        int iCountFiles = 0;
        byte Buffer[] = new byte[1024];
        byte Key = 0X11 ;  //Hexadecimal key


        if(A.length != 2)
        {
            System.out.println("INsufficient number of Arguments ");
            return ;
        }

        // scanner = new Scanner(System.in);
        // System.out.println("Enter Name of Folder: ");
        // FolderName = scanner.nextLine();

        System.out.println("---------------------------------------------");
        System.out.println("--------MArvellous PAcker - Unpacker---------");
        System.out.println("---------------------------------------------");

        // System.out.println("Enter the Name of pack File: ");
        // PackFileName = scanner.nextLine();

        File fobj = new File(FolderName);

        //Check whether folder is present or not
        if(fobj.exists() && fobj.isDirectory())
        {
            //Create the new file for pack file and open the file in write mode
            Packobj = new File(PackFileName);
            Packobj.createNewFile();
            foobj = new FileOutputStream(PackFileName);
            System.out.println("Directory is Present");

            File fArr[] = fobj.listFiles();

            System.out.println("Number of Files in Directory ares : "+fArr.length);

            // Iterated all file from directory 
            for(int i = 0 ; i <fArr.length; i++)
            {
                if((fArr[i].getName()) .startsWith("."))            //Issue solved for mac os hidden files
                {
                    continue;
                }

                //Check whether it is file or not   ex : Hello it say false because it is directory
                //filter out all non files(dirextories) 
                if(!fArr[i].isFile())
                {
                    continue;
                }

                //Header formation for each file
                Header = Header + fArr[i].getName();
                Header = Header + " ";
                Header = Header + fArr[i].length() ;
                
                // Make the Header of 100 bytes for each file
               for(int j = Header.length() ; j < 100 ; j++)
               {
                    Header = Header + " ";
               }
               //Write the Header into pack file
                foobj.write(Header.getBytes());

               //write file data into pack file 
                fiobj = new FileInputStream(fArr[i]);
                while((iRet = fiobj.read(Buffer,0,Buffer.length)) != -1)
                {
                    //Encryped the data 
                    for(iCnt  = 0 ; iCnt < iRet ; iCnt++)
                    {
                        Buffer[iCnt] = (byte)(Buffer[iCnt] ^ Key );
                    }

                    foobj.write(Buffer,0,iRet);
                }

                fiobj.close();


                //Make the header string empty 
                Header = "";
                iCountFiles++;

            }//for End of for 



            //Close the pack file object
            foobj.close();

            System.out.println("---------------------------------------");
            System.out.println("Number of Files Scanned : "+fArr.length);
            System.out.println("Number of Files Packed : "+iCountFiles);
            System.out.println("-----------------------------------------");
            System.out.println("Packing activity Successfully completed");
            System.out.println("------------------------------------------");

        }//End of if
        else
        {
            System.out.println("There is no Such Folder");
        }
    }//End of main

}//End of class