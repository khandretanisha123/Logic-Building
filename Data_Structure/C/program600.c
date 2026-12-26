//BST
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
    PNODE newn = NULL ;
    PNODE temp = NULL ;
    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo ;
    newn -> lChild = NULL ;
    newn -> rChild = NULL ;

    if(*frist == NULL)              //Tree is empty
    {
        *frist = newn ; 
    }
    else                    //Contain atleast one node
    {
        temp = *frist ;

        while (1)               //Unconditional loop 1 == true it used break for stop
        {
            if(iNo == temp->data)           //Duplicated element
            {
                printf("Unable to insert : DUplicated element \n");
                free(newn);
                break;
            }
            else if (iNo < temp-> data)             //Data is Smaller
            {
                if(temp -> lChild == NULL)
                {
                    temp -> lChild = newn ;
                    break; 
                }
                temp = temp -> lChild ;
            }
            else if(iNo > temp ->data)              //Data is bigger
            {
                 if(temp -> rChild == NULL)
                {
                    temp -> rChild = newn ;
                    break; 
                }
                temp = temp -> rChild ;
            }
        }

    }
}

void Inorder(PNODE frist)
{
    if(frist != NULL)
    {
        Inorder(frist -> lChild);           //trevle complete tree so used Recusion
        printf("%d\n",frist->data);
        Inorder(frist -> rChild);
    }
}

void Preorder(PNODE frist)
{
    if(frist != NULL)
    {
        printf("%d\n",frist->data);
        Preorder(frist -> lChild);
        Preorder(frist -> rChild);
    }
}

void Postorder(PNODE frist)
{
    if(frist != NULL)
    {
        Postorder(frist -> lChild);
        Postorder(frist -> rChild);
        printf("%d\n",frist->data);
    }

}

int main()
{
    PNODE head = NULL ;

    Insert(&head,21);
    Insert(&head,11);
    Insert(&head,51);

    printf("\n Inorder Display \n");
    Inorder(head);

    printf("\n Preorder Display \n");
    Preorder(head);
    
    printf("\n Postorder Display \n");
    Postorder(head);
    

    return EXIT_SUCCESS ;
}