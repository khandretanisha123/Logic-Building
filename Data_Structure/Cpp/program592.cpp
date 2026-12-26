// Stack double
#include<iostream>
using namespace std ;

struct node
{
    double data ;
    struct node *next ;
};

class Stack
{
    public:
        struct node *first ;
        int iCount ;

        Stack();
        void Push(double iNo);
        double Pop();
        void Display();
        int Count();

};

Stack :: Stack()                //Constructor
{
    cout<<"Stack object gets Created Succesfully\n";
    first = NULL ;
    iCount = 0 ;
}

//InsertFrist
void Stack :: Push(double iNo)
{
    struct node *newn = NULL ;

    newn = new node;
    
    newn -> data = iNo ;
    newn -> next = NULL ;

    newn -> next = first ;
    first = newn ;

    iCount++ ;
}
//DeleteFirst
double Stack :: Pop()
{
    struct node *temp = NULL ;
    double iRet = 0.0 ;

    if(first == NULL)
    {
        cout<<"Stack is Empty\n";
        return (double)-1 ;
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

void Stack :: Display()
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

int Stack :: Count()
{
    return iCount ;
}

int main()
{
    Stack *obj = new Stack() ;
    double iRet = 0.0 ;
    
    obj ->Push('A');
    obj ->Push('B');
    obj ->Push('C');
    obj->Push('D');
    obj->Push('E');
    obj->Push('F');

    obj->Display();
    iRet = obj->Count();
    cout<<"Number of element : "<<iRet<<"\n";

    iRet = obj->Pop();
    cout<<"Removed element : "<<iRet<<"\n";
    
    obj->Display();
    iRet = obj->Count();
    cout<<"Number of element : "<<iRet<<"\n";

    delete obj ;

    return EXIT_SUCCESS ;
}