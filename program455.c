#include <stdio.h>
#include <stdlib.h>

void display()
{
  printf("jay ganesh...\n");
  display();
}

int main()
{
  display();

  return EXIT_SUCCESS;
}