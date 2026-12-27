// project Start
import  java.io.*;
import  java.util.*;

class program662
{
    public static void main(String A[]) 
    {  
        String str = "  abc   de  fgh   ijk lm   yz  ";

        System.out.println(str.length());           //31
        System.out.println(str);

        str = str.trim();
        System.out.println(str);
        System.out.println(str.length());           //27

        str = str.replaceAll("\\s+", " ");      // it convert more two space  to one space
        System.out.println(str);               // s -> space , + -> more than one
        System.out.println(str.length());           //20
    }
}