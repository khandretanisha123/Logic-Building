#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data ;
    struct node *next ;
}NODE , *PNODE , **PPNODE;

void InsertFirst(PPNODE first , int iNO)
{
    PNODE newn = NULL ;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNO ;
    newn->next = NULL ;

    if(*first == NULL)
    {
        *first = newn ;
    }
    else
    {
        newn->next = *first ;
        *first = newn ;
    }
}

void InsertLast(PPNODE first , int iNO)
{
    PNODE newn = NULL ;
    PNODE temp = NULL ;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNO ;
    newn->next = NULL ;

    if(*first == NULL)
    {
        *first = newn ;
    }
    else
    {
        temp = *first ;
        while(temp->next != NULL)
        {

            temp = temp->next ;
        }

        temp->next  = newn ;
    }
}

void DeleteFirst(PPNODE first )
{
    PNODE temp = NULL ;

    if(*first == NULL)                      //if LL is empty
    {
        return ;
    }
    else if((*first)->next == NULL )            // if LL contains one node
    {
        free(*first);
        *first = NULL ;
    }
    else                                        // if LL contains more than one node
    {
        temp = *first;
        *first = (*first) -> next ;
        free(temp);
    }
}

void DeleteLast(PPNODE first )
{
    PNODE temp = NULL ;

    if(*first == NULL)                      //if LL is empty
    {
        return ;
    }
    else if((*first)->next == NULL )            // if LL contains one node
    {
        free(*first);
        *first = NULL ;
    }
    else                                        // if LL contains more than one node
    {
        temp = *first  ;
        while (temp ->next -> next != NULL)
        {
            temp = temp -> next ;
        }

        free(temp -> next);
        temp->next = NULL;
    }
}

void Display(PNODE first)
{
    printf("Elements of the linklist are :\n");
    while (first != NULL)
    {
        printf("| %d | -> ",first->data);
        first = first->next;
    }
    printf("NULL\n");
    
}

int Count(PNODE first)
{
    int iCount = 0 ;
    while (first != NULL)
    {
        iCount++;
        first = first->next;
    }

    return iCount ;
}

void InsertAtPos(PPNODE first , int iNO , int iPos)
{
    int iSize = 0 , i=0 ;
    PNODE temp =  NULL ;
    PNODE newn = NULL ;

    iSize = Count(*first);

    if((iPos < 1) || ( iPos > iSize+1))
    {
        printf("Invalide Position\n");
        return ;
    }

    if(iPos == 1)
    {
        InsertFirst(first , iNO);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(first , iNO);
    }
    else
    {
        temp = *first;
        newn = (PNODE)malloc(sizeof(NODE));
        
        newn -> data = iNO ;
        newn -> next = NULL ;

        for(i=1 ; i<iPos-1 ; i++ )
        {
            temp = temp -> next ;
        }

        newn -> next = temp -> next ;
        temp -> next = newn ;
    }


}

void DeleteAtPos(PPNODE first , int iPos)
{
    PNODE temp = NULL ;
    PNODE targe = NULL ;

    int i = 0 , iSize = 0 ;
    
    iSize = Count(*first);

    if((iPos < 1 ) || ( iPos > iSize))
    {
        printf("Invalide Position");
    }

    if( iPos == 1)
    {
        DeleteFirst(first);
    }
    else if( iPos == iSize)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first ;
        for( i = 1 ; i < iPos-1 ; i++)
        {
            temp = temp -> next ;

        }
        
        targe = temp -> next ; 
        temp -> next = temp -> next -> next  ;           // temp->next = targe -> next ;
        free(targe);
    }
}


int main()
{
    PNODE head = NULL ;
    int iRet = 0 ;

    InsertFirst(&head , 51);                //call by address
    InsertFirst(&head , 21);
    InsertFirst(&head , 11);
    
    Display(head);                          //call by value

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    InsertLast(&head , 101);
    InsertLast(&head , 111);
    InsertLast(&head , 121);
    
    
    Display(head);                          //call by value

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);
   
    InsertAtPos(&head , 105 , 5);

    Display(head);                          

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);
   
    DeleteAtPos(&head , 5);

    Display(head);                          

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);
   


    return EXIT_SUCCESS ;
}