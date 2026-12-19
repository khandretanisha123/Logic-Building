#include<iostream>
using namespace std ;

#pragma pack(1)
struct node
{
    int data ;
    struct  node *next ;
    struct node *prev ;
    
};

typedef struct node NODE ;
typedef struct node* PNODE ;

#pragma pack(1)
class DoublyLL
{

    public:
        PNODE first ;
        int iCount ;

        DoublyLL()
        {
            cout << "Object of SinglyLL gets created Succesfully \n";

            // initizatized characterstics
            first = NULL ;
            iCount = 0 ;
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
    DoublyLL obj ;   

    return EXIT_SUCCESS ;
}