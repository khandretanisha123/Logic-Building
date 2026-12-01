import java.util.*;
public class program409
{
    
    public static void main(String[] args)
    {
        
        ArrayList <Integer> aobj = new ArrayList<Integer>(10) ;      //create object of array list fo interger

        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);
        
        System.out.println(aobj);

        System.out.println(aobj.size());        //dispaly size of array list  == 5

        System.out.println(aobj.contains(151));   // 51 is presnt or not

        System.out.println(aobj.get(2));       // get  value of index 2 == 51  

        aobj.remove(2);                            // remove element at index 2

        System.out.println(aobj);

    }
}
