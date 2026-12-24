

public class program570 {
    public static void main(String[] args) {
        
        DoublyCL obj = new DoublyCL() ;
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
        //Logic
    }

    public void  InsertLast(int iNo)
    {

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
        return  0 ;
    }
}
