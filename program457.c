#include<stdio.h>
#include<stdlib.h>

void Display()        
{
    auto int  iCnt = 0 ;       

    /*
        local variable is auto then its memory is allocated on stack 
        and its value is lost after function call. So, it will print 0 infinite times.
    */

    printf("Jay Ganesh..%d\n",iCnt);      //print ' Jay Ganesh ... 0  '  infinite times    
    iCnt++ ;
    Display();                          // Recursive call

}

int main()
{
    Display();

    return EXIT_SUCCESS;
}