#include<stdio.h>
#include<stdlib.h>

/*
    Input : 4
    Outpout : 10 (1+2+3+4)
*/
int Addition(int iNo)
{
    static int iCnt  = 0;
    static int iSum = 0 ;


    if(iCnt <= iNo)
    {
        iSum = iSum + iCnt;
        iCnt++ ;
        Addition(iNo);
    }

    return iSum;
}
int main()
{
    int iValue = 0 , iRet = 0 ;
    printf("Enter Frequency : \n");
    scanf("%d",&iValue);

    iRet = Addition(iValue);

    printf("Factorial is : %d\n",iRet);

    return EXIT_SUCCESS;
}