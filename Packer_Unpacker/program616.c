#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

int main()
{
  int fd = 0 ;
  fd = open("LB.txt",O_RDWR);
  char Arr[] = "Jay Mata Di..." ;

  if(fd == -1 )
  {
    printf("Unable to open file");
    return EXIT_FAILURE ;
  }
  else
  {
    printf("File gets succesfully opened with fd : %d\n",fd);
    write(fd,Arr,14);                 //override
    
    close(fd);
  }

  return EXIT_SUCCESS;
}