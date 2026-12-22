#include <stdio.h>
#include <string.h>

int main(void)
{
  char name[30];
  printf("Enter your name: ");
  if (fgets(name, sizeof(name), stdin) == NULL) {
    printf("Failed to read input.\n");
    return 1;
  }
  name[strcspn(name, "\n")] = '\0';
  printf("Hello %s\n", name);
  return 0;
}
