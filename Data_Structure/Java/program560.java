class program560
{
    public static void main( String A[])
    {
        node obj = new node(11);     //Allocation and initizalization

        System.out.println(obj.data);
    }
}

class node
{
    public  int data ;
    public  node next ;

    public node(int no)       // it initizalized not static chaaracterstics 
    {
       this.data = no ;
       this.next = null ;
    }
}
