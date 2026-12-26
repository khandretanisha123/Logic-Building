import  java.io.*;

public class program633
{
    public static void main(String[] args) {
        
        File fobj = new File("PPA.txt");         

        //Checked Exception - IOException
        fobj.createNewFile();           //File gets created

    }
}