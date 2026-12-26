import  java.io.*;
import java.util.Scanner;

public class program645
{
    public static void main(String[] args) throws Exception
    {
        Scanner scanner = null;
        String Filename = null ;
        File fobj = null ;
        FileOutputStream foobj = null;

        scanner = new Scanner(System.in);

        System.out.println("Enter File name : ");
        Filename = scanner.nextLine() ;

        fobj = new File(Filename) ;

        if(fobj.exists())
        {
            foobj = new FileOutputStream(fobj);
            foobj.write("Hello");                           //Errors
            foobj.close();
        }
        else
        {
        
            System.out.println("File gets succesfully created ");
        }
    }
}