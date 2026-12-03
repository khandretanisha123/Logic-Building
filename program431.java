import java.util.*;

class program429
{
    public static void main(String A[])
    {
        Stack <String> sobj = new Stack <String> ();

        System.out.println(sobj.isEmpty());        //true

        sobj.push("pune");
        sobj.push("mumbai");
        sobj.push("satara");
        sobj.push("nashik");

        System.out.println(sobj.isEmpty());       //false
        
        System.out.println(sobj);

        System.out.println(sobj.search("satara"));         //2
        System.out.println(sobj.search("Sangali"));         //-1

        sobj.clear();        //remove all elements from stack
    }
}