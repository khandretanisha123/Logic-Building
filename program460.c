#include<stdio.h>
#include<stdlib.h>

//Recursion loop

void Display()
{
    static int iCnt  = 1 ;           /*issue resolved due to static Storage class variable*/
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

    printf("End of Main");

    return EXIT_SUCCESS;
}