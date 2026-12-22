#include <stdio.h>
#include <stdlib.h>

void display()
{
  static int icnt = 1;

  if (icnt <= 4)
  {
    printf("*\n");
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