import  java.io.*;
import java.util.Scanner;

public class program647

{
    public static void main(String[] args) throws Exception
    {
        Scanner scanner = null;
        String Filename = null ;
        File fobj = null ;
        FileOutputStream foobj = null;
        String str = "Hello";

        scanner = new Scanner(System.in);

        System.out.println("Enter File name : ");
        Filename = scanner.nextLine() ;

        fobj = new File(Filename) ;

        if(fobj.exists())
        {
            foobj = new FileOutputStream(fobj);
            foobj.write(str.getBytes());                          // String convert into Bytes array 
            foobj.close();
        }
        else
        {
        
            System.out.println("File gets succesfully created ");
        }
    }
}