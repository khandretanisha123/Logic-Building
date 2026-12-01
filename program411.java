import java.util.*;
public class program411
{
    
    public static void main(String[] args)
    {
        
        ArrayList <Float> aobj = new ArrayList<Float>() ;    //create object of array list fo String

        aobj.add(10.5f);
        aobj.add(20.5f);
        aobj.add(30.5f);
        aobj.add(40.5f);
        aobj.add(50.5f);
        
        System.out.println(aobj);

        System.out.println(aobj.size());        //dispaly size of array list  == 5

        System.out.println(aobj.contains(70.5f));   // 70.5f is presnt or not

        System.out.println(aobj.get(2));       // get  value of index 2   

        aobj.remove(2);                            // remove element at index 2

        System.out.println(aobj);

    }
}
