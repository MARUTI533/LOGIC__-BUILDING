#include <stdio.h>
#include <stdlib.h>

void display()
{
  int icnt = 0;

  icnt = 1;
  while (icnt <= 4)
  {
    printf("*\n");
    icnt++;
  }
}

int main()
{
  display();

  printf("end of main\n");

  return EXIT_SUCCESS;
}