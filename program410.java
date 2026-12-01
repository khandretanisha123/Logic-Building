import java.util.*;
public class program410
{
    
    public static void main(String[] args)
    {
        
        ArrayList <String> aobj = new ArrayList<String>(10) ;    //create object of array list fo String

        aobj.add("PPA");
        aobj.add("LB");
        aobj.add("PYTHON");
        aobj.add("LSP");
        aobj.add("Anugular");
        
        System.out.println(aobj);

        System.out.println(aobj.size());        //dispaly size of array list  == 5

        System.out.println(aobj.contains("LSP"));   // "LSP" is present or not

        System.out.println(aobj.get(2));       // get  value of index 2 == PYTHON 

        aobj.remove(2);                            // remove element at index 2

        System.out.println(aobj);

    }
}
