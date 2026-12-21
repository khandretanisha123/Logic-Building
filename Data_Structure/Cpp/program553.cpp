#include<iostream>
using namespace std ;

struct node
{
    int data ;
    struct node *next ;
    struct node *prev ;
};

typedef struct node NODE ;
typedef struct node *PNODE ;


class DoublyCL 
{
    public:
        PNODE first ;
        PNODE last ;
        int iCount ;

        DoublyCL()
        {
            first = NULL ;
            last = NULL ;
            iCount = 0 ;
        }

        void InserFirst(int iNo)
        {

        }

        void InserLast(int iNo)
        {

        }

        void InserAtPos(int iNo , int iPos)
        {

        }

        void DeleteFirst()
        {

        }

        void DeleteLast()
        {
            
        }

        void DeleteAtPos(int iPos)
        {
            
        }

        void Display()
        {

        }

        int iCount()
        {
            return iCount ;
        }

};


int main()
{
    DoublyCL obj ;

    return EXIT_SUCCESS ;
}