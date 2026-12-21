#include <stdio.h>
#include <stdlib.h>

void display()
{
  static int icnt = 1; // issue resolved due to static storage class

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

  printf("end of main\n");

  return EXIT_SUCCESS;
}