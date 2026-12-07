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
    //Logic
}

void InsertLast( PPNODE first ,int iNo)             //Address of first node , data
{
    //Logic
}

void Display(PNODE first)                       // Address of fist node
{
    //Logic
}
int main()
{
    PNODE head = NULL ;

    InsertFirst(&head , 51);         //pointer , data 
    InsertFirst(&head , 21);         //pointer , data 
    InsertFirst(&head , 11);         //pointer , data      // linklist  :   11 21 51

    Display(head);

    InsertLast(&head , 101);
    InsertLast(&head , 111);
    InsertLast(&head , 121);        

    Display(head);

    return EXIT_SUCCESS;
}