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
    struct node obj1 ;
    struct node obj2 ;
    struct node obj3 ;

    struct node *head = NULL ;          //Pointer to structure   8 byets
    struct node *temp = NULL ;

    obj1.data = 11 ;
    obj2.data = 21 ;
    obj3.data = 51 ;

    obj1.next = &obj2 ;
    obj2.next = &obj3 ;
    obj3.next = NULL ;

    head = &obj1 ;
    temp = head ;

    printf("%d\n",temp->data);                      //11
    printf("%d\n",temp->next->data);                //21
    printf("%d\n",temp->next->next->data);          //51


    return EXIT_SUCCESS;
}