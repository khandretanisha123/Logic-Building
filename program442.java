import java.util.*;

class program442
{
    public static void main(String A[])
    {
        // Non synchronised
        HashMap <Integer, String> hobj = new HashMap <Integer, String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Amit");   // Duplicate value
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(13, "RohitX");  // Duplicate key

        /*
            it take only unique key but it can take duplicate value
            11=Amit , 12=Amit

            it will replace the value of duplicate key with new value
            13=RohitX

        */
       
        System.out.println(hobj);
    
    }
}