// Stack
#include<iostream>
using namespace std ;

template<class T >
struct node
{
    T data ;
    struct node *next ;
};

template<class T >
class Stack
{
    public:
        struct node *first ;            //Error
        int iCount ;

        Stack();
        void Push(int iNo);
        int Pop();
        void Display();
        int Count();

};

template<class T >
Stack :: Stack()                //Constructor
{
    cout<<"Stack object gets Created Succesfully\n";
    first = NULL ;
    iCount = 0 ;
}

//InsertFrist
template<class T >
void Stack :: Push(int iNo)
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
template<class T >
int Stack :: Pop()
{
    struct node *temp = NULL ;
    int iRet = 0 ;

    if(first == NULL)
    {
        cout<<"Stack is Empty\n";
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

template<class T >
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

template<class T >
int Stack :: Count()
{
    return iCount ;
}

int main()
{
    Stack obj ;
    int iRet = 0 ;
    
    obj.Push(11);
    obj.Push(21);
    obj.Push(51);
    obj.Push(101);
    obj.Push(111);
    obj.Push(121);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of element : "<<iRet<<"\n";

    iRet = obj.Pop();
    cout<<"Removed element : "<<iRet<<"\n";
    
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of element : "<<iRet<<"\n";


    return EXIT_SUCCESS ;
}