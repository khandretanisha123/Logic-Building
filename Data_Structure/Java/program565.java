class program565
{
    public static void main( String A[])
    {
        int iRet = 0 ;
       SinglyLL obj = new SinglyLL() ;

       obj.InsertFirst(51);
       obj.InsertFirst(21);
       obj.InsertFirst(11);

       obj.Display();

       iRet = obj.Count();
       System.out.println("NUmber of nodes are : "+iRet);

       obj.InsertLast(101);
       obj.InsertLast(111);
       obj.InsertLast(121);

       obj.Display();

       iRet = obj.Count();
       System.out.println("NUmber of nodes are :"+iRet);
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
        node newn = null;

        newn = new node(iNo);
        if(first == null)
        {
            first = newn ;
        }
        else
        {
            newn.next = first ;
            first = newn ;
        }
        iCount++ ;

    }

    public  void InsertLast(int iNo)
    {
        node temp = null ;
        node newn = null;

        newn = new node(iNo);
        if(first == null)
        {
            first = newn ;
        }
        else
        {
            temp = first ;
            while (temp.next != null) 
            {
                temp = temp.next ;
            }

            temp.next = newn ;
        }

        iCount++ ;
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
        node temp = null ;

        temp = first ;

        while (temp != null) 
        {
            System.out.print("| "+temp.data+" | -> ");
            temp = temp.next;
        }
        System.out.println("null");
    }

    public  int Count()
    {
        return  this.iCount ;
    }

}
