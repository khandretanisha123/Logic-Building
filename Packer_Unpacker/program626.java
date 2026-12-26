import  java.io.*;

public class program626
{
    public static void main(String[] args) {
        
        File fobj = new File("LB.txt");

        System.out.println("file name is : "+fobj.getName());
        System.out.println("File path : "+fobj.getPath());
        System.out.println("file adsolute path : "+fobj.getAbsolutePath());
        System.out.println("File size : "+fobj.length());
    }
}