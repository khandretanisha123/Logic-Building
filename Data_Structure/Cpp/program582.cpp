// Stack 
#include<iostream>
using namespace std ;

struct node
{
    int data ;
    struct node *next ;
};

class Stack
{
    public:
        struct node *first ;
        int iCount ;

        Stack();
        void Push(int iNo);
        int Pop();
        void Display();
        int Count();

};

Stack :: Stack()                //Constructor
{
    //logic
}

void Stack :: Push(int iNo)
{
    //logic
}

int Stack :: Pop()
{
    //logic
    return 0 ;
}

void Stack :: Display()
{
    //logic
}

int Stack :: Count()
{
    //logic
    return 0 ;
}

int main()
{
    Stack obj ;


    return EXIT_SUCCESS ;
}