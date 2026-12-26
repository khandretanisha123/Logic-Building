//Queue Using LL

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data ;
    struct  node *next ;
};

void enqueue( struct node **frist ,int iNo)                  //InsertLast
{
    struct node *temp = NULL ;
    struct node *newn = NULL ;
    newn = (struct node *)malloc(sizeof(struct node));

    newn -> data = iNo;
    newn -> next = NULL ;

    if(*frist == NULL)
    {
        *frist = newn ;
    }
    else
    { 
        temp = *frist ;
        while (temp->next != NULL)
        {
            temp = temp -> next ;
        }

        temp ->next = newn ;

    }
}

int dequeue(struct node **frist )                       //Deletefirst
{
    int iRet = 0 ;
    struct node *temp = NULL ;

    if(*frist == NULL)   //Stack is empty
    {
        printf("Queue is empty\n");
        return -1 ;
    }
    else
    {
        iRet = (*frist )-> data ;
        temp = *frist ;

        *frist = (*frist) -> next ;
        free(temp);

        return iRet ;
    }
    
}

void Display(struct node *frist )
{
    printf("Elements of Queue are :\n");

    while (frist != NULL)
    {
        printf("| %3d | - ",frist->data);
        frist = frist -> next ;
    }
    
    printf("progr\n");
}

int Count(struct node *frist )
{
    int iCount = 0 ;
    while (frist != NULL)
    {
        iCount++ ;
        frist = frist -> next ;
    }
    return iCount ;
}


int main()
{
    struct node *head = NULL ;
    int iRet = 0 ;
    
    enqueue(&head, 11);
    enqueue(&head, 21);
    enqueue(&head, 51);
    enqueue(&head, 101);
    enqueue(&head, 111);
    enqueue(&head, 121);

    Display(head);

    iRet = dequeue(&head);
    printf("Removed Element is : %d\n",iRet);

    iRet = dequeue(&head);
    printf("Removed Element is : %d\n",iRet);

    Display(head);

    iRet = Count(head);
    printf("Number of Element in Queue : %d\n",iRet);
    
    return EXIT_SUCCESS ;
}