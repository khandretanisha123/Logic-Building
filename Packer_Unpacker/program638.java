//final
import  java.io.*;
import java.util.Scanner;

public class program638
{
    public static void main(String[] args) throws Exception
    {
        Scanner scanner = null;
        String Filename = null ;
        File fobj = null ;

        scanner = new Scanner(System.in);

        System.out.println("Enter File name : ");
        Filename = scanner.nextLine() ;

        fobj = new File(Filename) ;

        if(fobj.exists())
        {
            System.out.println("File is already present");
        }
        else
        {
            fobj.createNewFile();
            System.out.println("File gets succesfully created ");
        }
    }
}