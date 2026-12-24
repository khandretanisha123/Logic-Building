public class program569 {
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
        System.out.println("Linked LIst object is created");

        first = null ;
        last = null ;
        iCount = 0 ;

    }
}
