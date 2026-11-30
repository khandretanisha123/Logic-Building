#include<stdio.h>
#include<stdlib.h>

void strrevx(char *str)
{
    int iLength = 0  , iCnt = 0;
    char *Start = str ;
    char *end = NULL ;
    char temp = '\0';

   while(*str != '\0')
   {
        iLength ++ ;
        str++ ;
   }

    str-- ;
   end = str ;

   while( Start < end )
   {
        temp = *Start;
        *Start = *end;
        *end    = temp ;
       
        Start++ ;
        end-- ;
   }
   


}


int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string :\n");
    scanf("%[^'\n']s",Arr);                    

    strrevx(Arr);

    printf("Reverse String is :%s\n", Arr);

    return EXIT_SUCCESS ;
}