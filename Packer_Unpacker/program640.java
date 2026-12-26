import  java.io.*;

public class program640
{
    public static void main(String[] args) throws Exception
    {
        FileWriter fobj = new FileWriter("Python.txt");

        fobj.write("Jay Ganesh...");            //issue
        fobj.close();                           //issue resolve
    }
}