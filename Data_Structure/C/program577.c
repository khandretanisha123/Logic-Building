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
    //logic

    return 0 ;
}

void Display(struct node *frist )
{
    //logic
}

int Count(struct node *frist )
{
    //logic

    return 0 ;
}


int main()
{
    struct node *head = NULL ;
    int iRet = 0 ;
    
    push(&head, 11);
    push(&head, 21);
    push(&head, 51);
    push(&head, 101);

    iRet = pop(&head);
    printf("Poped Element is : %d\n",iRet);

    iRet = pop(&head);
    printf("Poped Element is : %d\n",iRet);


    

    return EXIT_SUCCESS ;
}