// project Header 
import  java.io.*;
import  java.util.*;

class program672
{
    public static void main(String A[]) 
    {  
        String Fname = "Marvellous.txt";
        int Fsize = 1987 ;

        String Header = Fname+" "+Fsize;

        System.out.println(Header);
        System.out.println(Header.length()); // 8 -> A.txt 10

        for(int i = Header.length();  i < 100 ; i++ )
        {
            Header = Header+" ";
        }

        System.out.println(Header);
        System.out.println(Header.length()); 

        //Above code is used for Packing


        // Below code is used for unpacking

        Header = Header.trim();

        System.out.println(Header);
        System.out.println(Header.length()); 


        String Tokens[] = Header.split(" ");

        System.out.println("Filename is : "+Tokens[0]);
        System.out.println("FileSize is : "+Tokens[1]);

    }
}