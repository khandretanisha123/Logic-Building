#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string :\n");
    scanf("%[^'\n']s",Arr);                    

    strrev(Arr);

    printf("Reverse String is :\n", Arr);

    return EXIT_SUCCESS ;
}