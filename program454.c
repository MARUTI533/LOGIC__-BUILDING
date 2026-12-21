#include <stdio.h>
#include <stdlib.h>

// iteration using while
void display()
{
  int icnt = 0;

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