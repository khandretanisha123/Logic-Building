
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
    Stack<char> *obj = new Stack<char>();

    char iRet = '\0';
    int result = 0 ;

    obj->Push('A');
    obj->Push('B');
    obj->Push('C');
    obj->Push('D');
    obj->Push('E');
    obj->Push('F');

    obj->Display();

    result = obj->Count();

    cout<<"Number of elements : "<<result<<"\n";

    iRet = obj->Pop();

    cout<<"Removed element : "<<iRet<<"\n";

    obj->Display();

    result = obj->Count();

    cout<<"Number of elements : "<<result<<"\n";

    return 0;
}
