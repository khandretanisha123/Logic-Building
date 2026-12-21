class program562
{
    public static void main( String A[])
    {
       SinglyLL obj = new SinglyLL() ;
    }
}

class node
{
    public  int data ;
    public  node next ;

    public node(int no)       
    {
       this.data = no ;
       this.next = null ;
    }
}

class SinglyLL
{
    public  node first ;
    public  int iCount ;

    public  SinglyLL()
    {
        System.out.println("Object Created SuccessFully");
        this.first = null ;
        this.iCount = 0 ;
    }

    public  void InsertFirst(int iNo)
    {
        //logic
    }

    public  void InsertLast(int iNo)
    {
        //logic
    }

    public  void InsertAtPos(int iNo , int iPos)
    {
        //logic
    }

    public  void DeleteFirst()
    {
        //logic
    }

    public  void DeleteLast()
    {
        //logic
    }

    public  void DeleteAtPos(int iPos)
    {
        //logic
    }

    public  void Display()
    {
        //logic
    }

    public  int Count()
    {
        return  this.iCount ;
    }

}
