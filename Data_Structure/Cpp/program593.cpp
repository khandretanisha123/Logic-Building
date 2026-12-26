// Stack character
#include<iostream>
using namespace std ;

struct node
{
    char data ;
    struct node *next ;
};

class Stack
{
    public:
        struct node *first ;
        int iCount ;

        Stack();
        void Push(char iNo);
        char Pop();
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
void Stack :: Push(char iNo)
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
char Stack :: Pop()
{
    struct node *temp = NULL ;
    char iRet = '\0' ;

    if(first == NULL)
    {
        cout<<"STACK is Empty\n";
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
    char iRet = '\0' ;
    int Result = 0 ;
    
    obj ->Push('A');
    obj ->Push('B');
    obj ->Push('C');
    obj->Push('D');
    obj->Push('E');
    obj->Push('F');

    obj->Display();
    Result = obj->Count();
    cout<<"Number of element : "<<Result<<"\n";

    iRet = obj->Pop();
    cout<<"Removed element : "<<iRet<<"\n";
    
    obj->Display();
    Result = obj->Count();
    cout<<"Number of element : "<<Result<<"\n";

    delete obj ;

    return EXIT_SUCCESS ;
}