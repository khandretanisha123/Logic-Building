//Stack Using LL

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data ;
    struct  node *next ;
};

void push( struct node **frist ,int iNo)                  //InsertFirst
{
    struct node *newn = NULL ;
    newn = (struct node *)malloc(sizeof(struct node));

    newn -> data = iNo;
    newn -> next = NULL ;

    newn -> next = *frist ;
    *frist = newn ;

}

int pop(struct node **frist )                       //Deletefirst
{
    int iRet = 0 ;
    struct node *temp = NULL ;

    if(*frist == NULL)   //Stack is empty
    {
        printf("Stack is empty\n");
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
    printf("Elements of Stack are :\n");

    while (frist != NULL)
    {
        printf("| %3d |\n",frist->data);
        frist = frist -> next ;
    }
    
    printf("|_____|\n");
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
    
    push(&head, 11);
    push(&head, 21);
    push(&head, 51);
    push(&head, 101);
    push(&head, 111);
    push(&head, 121);

    Display(head);

    iRet = pop(&head);
    printf("Poped Element is : %d\n",iRet);

    iRet = pop(&head);
    printf("Poped Element is : %d\n",iRet);

    Display(head);

    iRet = Count(head);
    printf("Number of Element in Stack : %d\n",iRet);
    
    return EXIT_SUCCESS ;
}