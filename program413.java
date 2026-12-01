import java.util.*;
public class program413
{
    
    public static void main(String[] args)
    {
        
        ArrayList <Integer> aobj = new ArrayList<Integer>(10) ;      //create object of array list fo interger

        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);
        
        int iSum = 0 ;

        for(int iCnt = 0 ; iCnt < aobj.size() ; iCnt++ )
        {
            iSum = iSum + aobj.get(iCnt);
        }

        System.out.println("Summation of List element is : "+iSum);

        aobj.clear();                               // list is clear

        System.out.println(aobj);
    }
}
