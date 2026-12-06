#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)             //To avoid padding
struct node                     //Structure declaration
{
    int data ;                      // Interger   4 BYTES
    struct node *next ;             //pointer to structure          8 BYTES

};                                      //12  BYTES

int main()
{
    struct node obj ;

    printf("%d\n",sizeof(obj));  //Size of structure

    return EXIT_SUCCESS;
}