import  java.io.*;

public class program644
{
    public static void main(String[] args) throws Exception
    {
        FileReader fobj = new FileReader("Python.txt");
        char Arr[] = new char[20];

        fobj.read(Arr,0,10);        // function overload   previous file functin read

        System.out.println(Arr);
     
        fobj.close();
    }
}