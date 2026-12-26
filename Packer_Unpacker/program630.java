import  java.io.*;

public class program630
{
    public static void main(String[] args) {
        
        File fobj = new File("PPA.txt");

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