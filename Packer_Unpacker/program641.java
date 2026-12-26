import  java.io.*;

public class program641
{
    public static void main(String[] args) throws Exception
    {
        FileReader fobj = new FileReader("Python.txt");


        // it give ASCII value of Charcacter 
        System.out.println(fobj.read());                    //74 -> J
        System.out.println(fobj.read());                    //97 -> a
        System.out.println(fobj.read());                    //121 -> y

    }
}