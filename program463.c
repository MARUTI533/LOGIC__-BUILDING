#include <stdio.h>
#include <stdlib.h>

void display(int ino)
{
  int icnt = 0;

  icnt = 1;
  while (icnt <= ino)
  {
    printf("*\n");
    icnt++;
  }
}

int main()
{
  display(5);

  printf("end of main\n");

  return EXIT_SUCCESS;
}