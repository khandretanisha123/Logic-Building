#include<iostream>
using namespace std ;

struct node
{
    int data ;
    struct  node *next ;
    
};

typedef struct node NODE ;
typedef struct node* PNODE ;

class SinglyLL
{

    public:
        PNODE first ;
        int iCount ;

        SinglyLL()
        {
            //default costructor
        }

        void InsertFirst(int iNO)
        {
            //logic
        }

        void InsertLast(int iNO)
        {
            //logic
        }

        void InsertAtPos(int iNO , int iPos)
        {
            //logic
        }

        void DeleteFirst()
        {
            //logic
        }

        void DeleteLast()
        {
            //logic
        }

        void DeleteAtPos(int iPos)
        {
            //logic
        }

        void Display()
        {
            //logic
        }

        int Count()
        {
            return iCount ;
        }
};

int main()
{
    

    return EXIT_SUCCESS ;
}