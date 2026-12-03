#include <stdio.h>

int main(void)
{
//I tried declaring the variables as floats and got an error with x % y. so im trying to declare then as ints, and print the result as a float, hopefully that works

  float x;
  float y;

  printf("x: ");
  scanf("%f", &x);
  printf("y: ");
  scanf("%f", &y);

  printf("x + y = %f\n", x + y);
  printf("x - y = %f\n", x - y);
  printf("x * y = %f\n", x * y);
  printf("x / y = %f\n", x / y);
}
