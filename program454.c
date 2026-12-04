#include<stdio.h>
#include<stdlib.h>

//Recursion loop    

void Display()
{
    int iCnt  = 0 ;

    iCnt = 1 ;
    if(iCnt <= 3)
    {
        printf("Jay Ganesh..\n");
        iCnt++ ;
        Display();                          // Recursive call
    }
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}