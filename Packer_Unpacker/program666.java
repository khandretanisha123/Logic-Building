// project Start
import  java.io.*;
import  java.util.*;

class program666
{
    public static void main(String A[]) 
    {  
        String str = "   India  is  my  country   ";

        // str = str.trim();
        str = str.replaceAll("\\s+", " ");
        String Arr[] = str.split(" ");     //5  wrong
        System.out.println(Arr.length);

    }
}