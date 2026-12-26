import  java.io.*;

public class program629
{
    public static void main(String[] args) {
        
        File fobj = new File("LB.txt");

        if(fobj.exists() == true)
        {
            System.out.println("File is present is current Directory");
        }
        else
        {
            System.out.println("There is no such File");
        }

        
    }
}