#include<stdio.h>
#include<stdlib.h>

void Display()         //problem stack overflow
{
    printf("Jay Ganesh..\n");
    Display();                          // Recursive call

}

int main()
{
    Display();

    return EXIT_SUCCESS;
}