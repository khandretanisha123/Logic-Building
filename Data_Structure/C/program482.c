#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)             //To avoid padding
struct node                     
{
    int data ;                        
    struct node *next ;                    

};          

typedef struct node NODE ;                          // External typedef
typedef struct node *PNODE ;
typedef struct node **PPNODE ;            

int main()
{
    NODE obj ;
    PNODE p = NULL ;
    PPNODE q = NULL ; 

    obj.data = 11 ;
    obj.next = NULL ;

    p = &obj ;
    q = &p ;

    return EXIT_SUCCESS;
}