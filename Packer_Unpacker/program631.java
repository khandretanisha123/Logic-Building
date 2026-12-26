import  java.io.*;

public class program631
{
    public static void main(String[] args) {
        
        File fobj = new File("LB.txt");

        if(fobj.exists())
        {
            System.out.println("File is present is current Directory");
        }
        else
        {
            System.out.println("There is no such File");
        }

        
    }
}