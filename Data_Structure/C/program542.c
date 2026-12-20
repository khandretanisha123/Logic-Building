//Doubly CLL

#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data ;
    struct node *Next;
    struct node *prev;
    
} NODE,*PNODE ,**PPNODE ;


int main()
{
    PNODE head = NULL ;
    PNODE tail = NULL ;

    return EXIT_SUCCESS ;
}