#include <stdio.h>

int main(void)
{
  char response[15];  

  printf("what is your name: ");
  scanf("%14s", response);
  printf("whatup %s doggie!\n", response);    

  return 0;
}