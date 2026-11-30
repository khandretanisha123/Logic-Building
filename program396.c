#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef int BOOL ;

BOOL ChkPallindrome( int Arr[] , int iLength)
{

    int iStart = 0, iEnd = 0 ;
    BOOL Bflag = false ;

    iStart = 0;                                         //Reverse the Array by using index
    iEnd = iLength -1 ;

    Bflag = true ;

    while(iStart < iEnd)
    {
        if(Arr[iStart] != Arr[iEnd])
        {
            Bflag = false ;
            break;
        }
        iStart++;
        iEnd--;
    }

    return Bflag ;
}


int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0 ;
    BOOL bRet = 0;
  
    printf("Enter number of elements :\n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));
    if(NULL == ptr)    
    {
        printf("Error:unable to alloacate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    bRet = ChkPallindrome(ptr , iSize);

    if(bRet == true)
    {
        printf("Array is pallindrome");
    }
    else
    {
        printf("array is not palliondrome");
    }

    free(ptr);

    return EXIT_SUCCESS;
}