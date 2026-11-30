#include<stdio.h>
#include<stdlib.h>


int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string :\n");
    scanf("%[^'\n']s",Arr);                     // Regular expression [^'\n']

    printf("Enter String is : %s\n",Arr);



    return EXIT_SUCCESS ;
}