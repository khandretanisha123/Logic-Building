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
        struct node <T> *first ;            
        int iCount ;

        Stack();
        void Push(T No);
        T Pop();
        void Display();
        int Count();

};

template<class T >
Stack <T> :: Stack()                //Constructor
{
    cout<<"Stack object gets Created Succesfully\n";
    first = NULL ;
    iCount = 0 ;
}

//InsertFrist
template<class T >
void Stack <T> :: Push(T No)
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
T Stack <T>  :: Pop()
{
    struct node *temp = NULL ;
    T Ret = 0 ;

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
    return  Ret ;
}

template<class T >
void Stack <T> :: Display()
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
int Stack <T> :: Count()
{
    return iCount ;
}

int main()
{
    // Stack obj ;
    // int iRet = 0 ;
    
    // obj.Push(11);
    // obj.Push(21);
    // obj.Push(51);
    // obj.Push(101);
    // obj.Push(111);
    // obj.Push(121);

    // obj.Display();
    // iRet = obj.Count();
    // cout<<"Number of element : "<<iRet<<"\n";

    // iRet = obj.Pop();
    // cout<<"Removed element : "<<iRet<<"\n";
    
    // obj.Display();
    // iRet = obj.Count();
    // cout<<"Number of element : "<<iRet<<"\n";


    return EXIT_SUCCESS ;
}