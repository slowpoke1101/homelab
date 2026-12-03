#include <stdio.h>

int main(void)
{
  int x;
  int y;
  printf("gimme a number x: ");
  scanf("%i", &x);
  printf("gimme another one y: ");
  scanf("%i", &y);
  printf("x + y = %i\n", x + y);
  printf("x - y = %i\n", x - y);
  printf("x * y = %i\n", x * y);
  printf("x / y = %i\n", x / y);
  printf("x mod y = %i\n", x % y);
}
