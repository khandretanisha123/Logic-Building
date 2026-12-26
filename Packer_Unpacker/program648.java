import  java.io.*;
import java.util.Scanner;

public class program648

{
    public static void main(String[] args) throws Exception
    {
        Scanner scanner = null;
        String Filename = null ;
        File fobj = null ;
        FileOutputStream foobj = null;
        String str = "World";
        byte Arr[] = str.getBytes() ;           // String convert into Bytes array 

        scanner = new Scanner(System.in);

        System.out.println("Enter File name : ");
        Filename = scanner.nextLine() ;

        fobj = new File(Filename) ;

        if(fobj.exists())
        {
            foobj = new FileOutputStream(fobj);
            foobj.write(Arr);                           //Resolved   but is override  
            foobj.close();
        }
        else
        {
        
            System.out.println("File gets succesfully created ");
        }
    }
}