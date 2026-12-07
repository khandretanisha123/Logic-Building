#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)             //To avoid padding
struct node                     //Structure declaration
{
    int data ;                      // Interger   
    struct node *next ;             //pointer to structure        

};                                    

int main()
{
    struct node obj ;
    struct node *p = NULL ;
    struct node **q = NULL ; 

    obj.data = 11 ;
    obj.next = NULL ;

    p = &obj ;
    q = &p ;

    return EXIT_SUCCESS;
}