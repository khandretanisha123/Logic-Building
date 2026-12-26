
#include<iostream>
using namespace std;

// Stack of Generic Type

template<class T>
struct node
{
    T data;
    struct node<T> *next;
};

template<class T>
class Stack
{
    public:
        struct node<T> *first;
        int iCount;

        Stack();
        void Push(T No);
        T Pop();
        void Display();
        int Count();
};

// Constructor
template<class T>
Stack<T>::Stack()
{
    cout<<"Stack object gets Created Successfully\n";

    first = NULL;
    iCount = 0;
}

// Insert First
template<class T>
void Stack<T>::Push(T No)
{
    struct node<T> *newn = NULL;

    newn = new node<T>;

    newn->data = No;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

// Delete First
template<class T>
T Stack<T>::Pop()
{
    struct node<T> *temp = NULL;
    T Ret = T();

    if(first == NULL)
    {
        cout<<"Stack is Empty\n";
        return Ret;
    }
    else
    {
        temp = first;
        Ret = first->data;

        first = first->next;

        delete temp;
    }

    iCount--;

    return Ret;
}

// Display Stack
template<class T>
void Stack<T>::Display()
{
    struct node<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp->next;
    }

    cout<<"\n";
}

// Count Elements
template<class T>
int Stack<T>::Count()
{
    return iCount;
}

int main()
{
    Stack<int> *obj = new Stack<int>();

    int iRet = 0;

    obj->Push(11);
    obj->Push(21);
    obj->Push(51);
    obj->Push(101);
    obj->Push(111);
    obj->Push(121);

    obj->Display();

    iRet = obj->Count();

    cout<<"Number of elements : "<<iRet<<"\n";

    iRet = obj->Pop();

    cout<<"Removed element : "<<iRet<<"\n";

    obj->Display();

    iRet = obj->Count();

    cout<<"Number of elements : "<<iRet<<"\n";

    return 0;
}
