#include<iostream>
using namespace std ;

#pragma pack(1)
struct  node
{
    int data ;
    struct node* next ;
};

typedef struct node NODE ;
typedef struct node* PNODE ;

#pragma pack(1)
class SinglyCL
{
    public:
        PNODE frist ;
        PNODE last ;
        int iCount ;

        SinglyCL()
        {
            cout << "Object created Successfully\n";
            frist = NULL ;
            last = NULL ;
            iCount = 0 ;
        }

        void InserFirst(int iNO)
        {}

        void InserLast(int iNO)
        {}

        void InserAtPos(int iNO , int iPos)
        {}

        void DeletFirst();
        {}

        void DeletLast();
        {}

        void DeleteAtPos(int iPos)
        {}

        void Display()
        {}

        int Count()
        {
            return iCount ;
        }


};



int main()
{
    SinglyCL obj ;

    return EXIT_SUCCESS ;
}