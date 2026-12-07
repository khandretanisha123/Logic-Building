#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)             //To avoid padding

typedef struct node                     
{
    int data ;                        
    struct node *next ;                    

} NODE ,*PNODE , **PPNODE;   // inline typedef       

void InsertFirst( PPNODE first ,int iNo)        //Address of first node , data
{
    PNODE newn = NULL ;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo ;
    newn->next = NULL ;

    if(*first == NULL)                  //if LL is empty
    {
        *first = newn ;
    }
    else                                // if LL contains atleast 1 node
    {
        newn->next = *first;        //holds the value of next node
        *first = newn ;           //change th address of 1st node with new node
    }
}

void InsertLast( PPNODE first ,int iNo)             //Address of first node , data
{
    PNODE newn = NULL ;
    PNODE temp = NULL ;

    newn = (PNODE)malloc(sizeof(NODE));


    newn->data = iNo ;
    newn->next = NULL ;

    if(*first == NULL)                  //if LL is empty
    {
        *first = newn ;
    }
    else                                // if LL contains atleast 1 node
    {
        temp = *first ;
        while (temp->next != NULL)
        {
            temp = temp->next ;
        }
        
        temp->next = newn ;           //update the next to new next node
    }
}

void Display(PNODE first)                       // Address of fist node
{
    printf("Element of linklist are :\n");
    while (first != NULL)
    {
        printf("| %d | -> ",first->data);
        first = first->next ;
    }
    printf("NULL\n");
}

int Count(PNODE first)                          //Address of first node
{
    int iCount = 0 ;

    while (first != NULL)
    {
        iCount++ ;
        first = first->next ;
    }

    return iCount ;
}
int main()
{
    PNODE head = NULL ;
    int iRet = 0  ;

    InsertFirst(&head , 51);         //pointer , data 
    InsertFirst(&head , 21);         //pointer , data 
    InsertFirst(&head , 11);         //pointer , data      // linklist  :   11 21 51

    Display(head);

    iRet = Count(head);
    printf("Number of node are : %d\n",iRet);

    InsertLast(&head , 101);
    InsertLast(&head , 111);
    InsertLast(&head , 121);        //11 21 51 101 111 121 

    Display(head);

    iRet = Count(head);
    printf("Number of node are : %d\n",iRet);

    return EXIT_SUCCESS;
}