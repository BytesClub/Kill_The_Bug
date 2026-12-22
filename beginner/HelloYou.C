#include <stdio.h>

void main(void)
{
  char name[30];
 scanf("%29s", name);
  printf("Hello %s", &name);
  return 0;
}
