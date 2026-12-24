//Queue Using LL

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data ;
    struct  node *next ;
};

void enqueue( struct node **frist ,int iNo)                  //Insertlast
{
    //logic
}

int dequeue(struct node **frist )                       //DeleteFirst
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
    
    enqueue(&head, 11);
    enqueue(&head, 21);
    enqueue(&head, 51);
    enqueue(&head, 101);

    iRet = dequeue(&head);
    printf("Removed Element is : %d\n",iRet);

    iRet = dequeue(&head);
    printf("Removed Element is : %d\n",iRet);


    

    return EXIT_SUCCESS ;
}