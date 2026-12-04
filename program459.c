#include<stdio.h>
#include<stdlib.h>

//Recursion loop

void Display()
{
    static int iCnt  = 0 ;           

    iCnt = 1 ;                //iSsue due to auto Storage class variable, it will print 0 infinite times. Because auto variable is allocated on stack and its value is lost after function call.
    if(iCnt <= 3)
    {
        printf("Jay Ganesh..\n");
        iCnt++ ;
        Display();
    }
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}