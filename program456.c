#include<stdio.h>
#include<stdlib.h>

void Display()        
{
    int iCnt = 0 ;

    printf("Jay Ganesh..%d\n",iCnt);      //print ' Jay Ganesh ... 0  '  infinite times    
    iCnt++ ;
    Display();                          // Recursive call

}

int main()
{
    Display();

    return EXIT_SUCCESS;
}