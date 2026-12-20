//Doubly CLL

#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data ;
    struct node *Next;
    struct node *prev;
    
} NODE,*PNODE ,**PPNODE ;

void InsertFirst(PPNODE first , PPNODE last , int iNo)
{}

void InsertLast(PPNODE first , PPNODE last , int iNo)
{}

void InsertAtPos(PPNODE first , PPNODE last , int iNo , int iPos)
{}

void DeletFirst(PPNODE first , PPNODE last)
{}

void DeletLast(PPNODE first , PPNODE last)
{}

void DeletAtPos(PPNODE first , PPNODE last , int iPos)
{}

void Display(PNODE first , PNODE last)
{}

int Count(PNODE first , PNODE last)
{
    return 0 ;
}


int main()
{
    PNODE head = NULL ;
    PNODE tail = NULL ;

    return EXIT_SUCCESS ;
}