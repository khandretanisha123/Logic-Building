import java.io.FileReader;

public class program571 {
    public static void main(String[] args) {
        
        DoublyCL obj = new DoublyCL() ;
        int iRet = 0 ;

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();
        iRet = obj.iCount();
        System.out.println("NUmber of node is "+iRet);

    }
}
class node
{
    public int data ;
    public  node next ;
    public  node prev ;

    public  node(int No)
    {
        data = No ;
        next = null ;
        prev = null ;
    }

}

class DoublyCL
{
    public node first ;
    public  node last ;
    public  int iCount ;

     public DoublyCL()
    {
        System.out.println("Linked List object is created");

        first = null ;
        last = null ;
        iCount = 0 ;
    }

    public void  InsertFirst(int iNo)
    {
        node newn = null ;
        newn = new node(iNo);

        if(first == null && last == null)
        {
            first = newn ;
            last = newn ;
        }
        else
        {
            newn.next = first ;
            first.prev = newn ;

            first = newn ;
        }

        last.next = first ;
        first.prev = last ;

        iCount++ ;

    }

    public void  InsertLast(int iNo)
    {

        node newn = null ;
        newn = new node(iNo);

        if(first == null && last == null)
        {
            first = newn ;
            last = newn ;

        }
        else
        {
            last.next = newn ;
            newn .prev = newn ;

            last = newn ;

        }

        last.next = first ;
        first.prev = last ;

        iCount++ ;
    }

    public void  InsertAtPos(int iNo , int iPos)
    {

    }

    public void DeletFirst()
    {

    }

    public void DeletLast()
    {
        
    }

    public void DeletAtPos(int iPos)
    {
        
    }

    public  void Display()
    {

    }

    public  int iCount()
    {
        return  iCount ;
    }
}
