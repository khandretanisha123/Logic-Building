#include<stdio.h>
#include<stdlib.h>

struct node 
{
    int data ;
    struct node *lChild ;
    struct node *rChild ;
    
};

typedef struct node NODE ;
typedef struct node * PNODE ;
typedef struct node ** PPNODE ;

void Insert(PPNODE frist , int iNo)
{
    //logic
}

int main()
{
    PNODE head = NULL ;

    Insert(&head,21);
    Insert(&head,11);
    Insert(&head,51);

    return EXIT_SUCCESS ;
}