#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)             //To avoid padding
typedef struct node                     
{
    int data ;                        
    struct node *next ;                    

} NODE ,*PNODE , **PPNODE;   // inline typedef       


int main()
{
    struct node *ptr = NULL ;

    ptr =(struct node *)malloc(sizeof(struct node));      //allocation

    //use
    ptr->data = 11 ;
    ptr->next = NULL ;

    printf("%d\n",ptr->data);     //11

    free(ptr);           //free


    return EXIT_SUCCESS;
}