import  java.io.*;

public class program642
{
    public static void main(String[] args) throws Exception
    {
        FileReader fobj = new FileReader("Python.txt");


        // it give ASCII value of Charcacter 
        System.out.println((char)fobj.read());                    // J
        System.out.println((char)fobj.read());                    // a
        System.out.println((char)fobj.read());                    // y
        System.out.println(fobj.read());                           // -1 end of file 

    }
}