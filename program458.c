#include<stdio.h>
#include<stdlib.h>

void Display()        
{
    static int  iCnt = 0 ;
    /*
        static variable is allocated in data segment and its value is preserved after 
        function call. So, it will print number of stack frames infinite times.
    */

    printf("Jay Ganesh..%d\n",iCnt);      //print ' Jay Ganesh ... number of Stack frames '  infinite times    
    iCnt++ ;
    Display();                          // Recursive call

}

int main()
{
    Display();

    return EXIT_SUCCESS;
}