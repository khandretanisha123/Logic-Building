#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void ReverseDisplay (char *Str )
{
   int iLength = 0  , iCnt = 0;

   iLength = strlen(Str);

   for(iCnt = iLength-1 ; iCnt >= 0 ; iCnt --)
   {
        printf("%c\n",Str[iCnt]);
   }
   

}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string :\n");
    scanf("%[^'\n']s",Arr);                    

    ReverseDisplay(Arr);

    return EXIT_SUCCESS ;
}