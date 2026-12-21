#include <stdio.h>
#include <stdlib.h>

void display()
{
  auto int icnt = 0; // issue due to auto storage class

  icnt = 1;
  if (icnt <= 3)
  {
    printf("jay ganesh..\n");
    icnt++;
    display();
  }
}

int main()
{
  display();
  return EXIT_SUCCESS;
}