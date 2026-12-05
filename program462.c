#include<stdio.h>
#include<stdlib.h>

//Recursion loop

void Display()
{
    static int iCnt  = 1 ; 

    if(iCnt <= 4)
    {
        printf("*\n");
        iCnt++ ;
        Display();
    }
}
int main()
{
    Display();

    printf("End of Main");

    return EXIT_SUCCESS;
}