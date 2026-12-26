//BST
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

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
        Inorder(frist -> lChild);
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

bool Search(PNODE first , int iNo)
{
    bool bFlage = false ;

    while (first != NULL)
    {
        if(iNo == first->data)
        {
            bFlage = true;
            break;

        }
        else if(iNo < first -> data)
        {
            first = first -> lChild ;
        }
        else if(iNo > first->data)
        {
            first = first -> rChild;
        }
    }
    
    return bFlage ;
} 

int Count(PNODE first)
{
    static int iCount = 0 ;           //static storage classs

    if(first != NULL)
    {
        iCount++ ;
        Count(first->rChild);
        Count(first -> lChild);
    }

    return iCount ;
}

int CountParent(PNODE first)
{
    static int iCount = 0 ;           //static storage classs

    if(first != NULL)
    {
        if(first -> rChild != NULL  || first-> lChild != NULL)
        {
            iCount++ ;
        }

        CountParent(first->rChild);
        CountParent(first -> lChild);
    }

    return iCount ;
}

int CountLeaf(PNODE first)
{
    static int iCount = 0 ;           //static storage classs

    if(first != NULL)
    {
        if(first -> rChild == NULL  && first-> lChild == NULL)
        {
            iCount++ ;
        }

        CountLeaf(first->rChild);
        CountLeaf(first -> lChild);
    }

    return iCount ;
}

int main()
{
    PNODE head = NULL ;
    int iRet  = 0 ;

    Insert(&head,11);
    Insert(&head,7);
    Insert(&head,21);
    Insert(&head,15);
    Insert(&head,9);
    Insert(&head,51);
    Insert(&head,40);
    Insert(&head,51);
    Insert(&head,29);
    Insert(&head,5);
    Insert(&head,4);
    Insert(&head,6);

    printf("\n Inorder Display \n");
    Inorder(head);

    iRet = Count(head);
    printf("Number of Nodes : %d \n",iRet);

    iRet = CountParent(head);
    printf("Number of Parent Nodes : %d \n",iRet);

    iRet = CountLeaf(head);
    printf("Number of Leaf Nodes : %d \n",iRet);

    return EXIT_SUCCESS ;
}