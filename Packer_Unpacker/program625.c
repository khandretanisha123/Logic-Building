#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>


int main()
{
  int fd = 0 ;
  int iRet = 0 ;
  char Arr[20] = {'\0'};

  fd = open("LB.txt",O_RDONLY);

  if(fd == -1 )
  {
    printf("Unable to open file");
    return EXIT_FAILURE ;
  }
  else
  {
    printf("File gets succesfully opened with fd : %d\n",fd);

    lseek(fd,-10,SEEK_END);           // For travelling from end -> 10 digit
    
    iRet = read(fd,Arr,10); 

        
    printf("Number of Byest successfully read file : %d\n ",iRet);   
    //printf("Data From file : %s\n",Arr);
      

    write(1,Arr,iRet);          
    close(fd);
  }

  return EXIT_SUCCESS;
}