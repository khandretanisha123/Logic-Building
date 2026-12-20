//Doubly CLL

#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data ;
    struct node *next;
    struct node *prev;
    
} NODE,*PNODE ,**PPNODE ;

void InsertFirst(PPNODE first , PPNODE last , int iNo)
{
    PNODE newn = NULL ;
    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo ;
    newn -> next = NULL ;
    newn -> prev = NULL ;

    if((*first == NULL) && (*last == NULL))             //LL is Empty
    {
        *first = newn ;
        *last = newn ;
    }
    else                            //  LL contain atleast one element
    {
        newn -> next = *first ;
        (*first) -> prev = newn ;
        *first = newn ;
    }

    (*last ) -> next = *first ;
    (*first) -> prev = *last ;
}

void InsertLast(PPNODE first , PPNODE last , int iNo)
{
    PNODE newn = NULL ;
    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo ;
    newn -> next = NULL ;
    newn -> prev = NULL ;

    if((*first == NULL) && (*last == NULL))             //LL is Empty
    {
        *first = newn ;
        *last = newn ;
    }
    else                
    {
        (*last) -> next = newn ;
        newn -> prev = *last ;
        *last = newn ;
    }

    (*last ) -> next = *first ;
    (*first) -> prev = *last ;
}

void InsertAtPos(PPNODE first , PPNODE last , int iNo , int iPos)
{}

void DeletFirst(PPNODE first , PPNODE last)
{}

void DeletLast(PPNODE first , PPNODE last)
{}

void DeletAtPos(PPNODE first , PPNODE last , int iPos)
{}

void Display(PNODE first , PNODE last)
{
    if((first == NULL) && (last == NULL))
    {
        return ;
    }
    do
    {
        printf("| %d | <=> ",first->data);
        first = first -> next ;
    } while (first != last -> next);

    printf("\n");
    
}

int Count(PNODE first , PNODE last)
{
    int iCount = 0 ;

    if((first == NULL) && (last == NULL))
    {
        return 0 ;
    }
    do
    {
        iCount ++ ;
        first = first -> next ;
    } while (first != last -> next);

    return iCount ;
}


int main()
{
    PNODE head = NULL ;
    PNODE tail = NULL ;
    int iRet = 0 ;

    InsertFirst(&head , &tail , 51);
    InsertFirst(&head , &tail , 21);
    InsertFirst(&head , &tail , 11);

    Display(head , tail);
    iRet = Count(head , tail);
    printf("Number of Nodes are : %d\n",iRet);

    InsertLast(&head , &tail , 101);
    InsertLast(&head , &tail , 111);
    InsertLast(&head , &tail , 121);

    Display(head , tail);
    iRet = Count(head , tail);
    printf("Number of Nodes are : %d\n",iRet);


    return EXIT_SUCCESS ;
}