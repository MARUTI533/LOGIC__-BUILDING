#include <stdio.h>
#include <stdlib.h>

void display()
{
  auto int icnt = 0;

  printf("jay ganesh...%d\n", icnt);
  icnt++;
  display();
}

int main()
{
  display();

  return EXIT_SUCCESS;
}