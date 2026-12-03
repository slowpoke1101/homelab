#include <stdio.h>

int main(void)
{
  char c;
  printf("yes or no? ");
  scanf("%c", &c);
  if (c == 'y' || c == 'Y')
  {
    printf("you said yes.\n");
  }
  else if (c == 'n' || c == 'N')
  {
    printf("you said no.\n");
  }
  else
  {
    printf("invalid input, try y or n.\n");
  }
}
