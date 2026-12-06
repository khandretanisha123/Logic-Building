#include<stdio.h>
#include<stdlib.h>

struct node                     //Structure declaration
{
    int data ;                      // Interger
    struct node *next ;             //pointer to structure

};

int main()
{
    struct node obj ;

    printf("%d\n",sizeof(obj));  //Size of structure

    return EXIT_SUCCESS;
}