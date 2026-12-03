#include <stdio.h>

int main(void)
{
  int temp;

  printf("what's the temperature today? ");
  scanf("%d", &temp);
  if (temp>80)
  {
    printf("it's bloody hot, it's %d outside brother\n", temp);
  }
  else if (temp<40)
  {
    printf("bloddy it's cold brother, %d out there\n", temp);
  }
  else
  {
    printf("nice day ey\n");
  }
}