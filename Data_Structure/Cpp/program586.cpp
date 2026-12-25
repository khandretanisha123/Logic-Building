// Queue
#include<iostream>
using namespace std ;

struct node
{
    int data ;
    struct node *next ;
};

class Queue
{
    public:
        struct node *first ;
        int iCount ;

        Queue();
        void enqueue(int iNo);
        int dequeue();
        void Display();
        int Count();

};

Queue :: Queue()                //Constructor
{
    cout<<"Queue object gets Created Succesfully\n";
    first = NULL ;
    iCount = 0 ;
}

//InsertLast
void Queue :: enqueue(int iNo)
{
    struct node *newn = NULL ;
    struct node *temp = NULL ;

    newn = new node;
    
    newn -> data = iNo ;
    newn -> next = NULL ;

    if(first == NULL)
    {
        first = newn ;
    }
    else
    {
        temp = first ;
        while(temp -> next != NULL)
        {
            temp = temp -> next ;

        }
        temp -> next = newn ;

    }
    iCount++ ;
}
//DeleteFirst
int Queue :: dequeue()
{
    struct node *temp = NULL ;
    int iRet = 0 ;

    if(first == NULL)
    {
        cout<<"Queue is Empty\n";
        return -1 ;
    }
    else
    {
        temp = first ;
        iRet = first -> data ;
        first = first -> next ;
        delete temp;
    }
    iCount--;
    return  iRet ;
}

void Queue :: Display()
{
    struct node *temp = NULL ;
    temp = first ;
    while (temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp -> next ;
    }
    cout<<"\n";
    
}

int Queue :: Count()
{
    return iCount ;
}

int main()
{
    Queue obj ;
    int iRet = 0 ;
    
    obj.enqueue(11);
    obj.enqueue(21);
    obj.enqueue(51);
    obj.enqueue(101);
    obj.enqueue(111);
    obj.enqueue(121);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of element : "<<iRet<<"\n";

    iRet = obj.dequeue();
    cout<<"Removed element : "<<iRet<<"\n";
    
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of element : "<<iRet<<"\n";


    return EXIT_SUCCESS ;
}