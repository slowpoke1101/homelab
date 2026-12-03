#include <stdio.h>

int main(void)
{
  int counter = 0;
  int userinput;
  printf("give me a number and i will count to it from 0: ");
  scanf("%d", &userinput);
  while (counter <= userinput)
  {
	  printf("%d\n", counter);
	  counter++;
  }
}
