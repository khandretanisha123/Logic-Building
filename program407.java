import java.util.*;
public class program407
{
    
    public static void main(String[] args)
    {
        
        ArrayList <Integer> aobj = new ArrayList<Integer>() ;      //create object of array list fo interger

        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);
        
        System.out.println(aobj);

        System.out.println(aobj.size());        //dispaly size of array list  == 5

        System.out.println(aobj.get(2));       // get  value of index 2 == 51  
    }
}
