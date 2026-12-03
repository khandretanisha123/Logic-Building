import java.util.*;

class program429
{
    public static void main(String A[])
    {
        Stack <String> sobj = new Stack <String> ();

        System.out.println(sobj.capacity());        //10

        sobj.push("pune");
        sobj.push("mumbai");
        sobj.push("satara");
        sobj.push("nashik");

        System.out.println(sobj);

        System.out.println(sobj.pop());          // pop last element from stack "nashik"
        
        System.out.println(sobj);

        System.out.println(sobj.peek());         // return last element from stack "satara"

        System.out.println(sobj);
    }
}