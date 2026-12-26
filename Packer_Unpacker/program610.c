#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>

int main()
{
    int fd = 0 ;
    fd = creat("Marvellous.txt",0777);

    if(fd == -1 )
    {
        printf("Unable to creat file  \n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("Files gets successfully created with fd : %d\n",fd);
    }

    return EXIT_SUCCESS;
}