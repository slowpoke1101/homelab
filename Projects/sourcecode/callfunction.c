#include <stdio.h>

void shout(void);

int main(void)
{
  shout();  
}

void shout(int n)
{
  for (int i = 0; i<n; i++)
    printf("shout\n");
}
