// project Start
import  java.io.*;
import  java.util.*;

class program661
{
    public static void main(String A[]) 
    {  
        String str = "  abc   de  fgh   ";

        System.out.println(str);
        str = str.trim();
        System.out.println(str);
        str = str.replaceAll("  ", " ");       //remove two  space with one
        System.out.println(str);

    }
}