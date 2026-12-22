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
  int ivalue = 0;

  printf("enter the frequancy:\n");
  scanf("%d", &ivalue);

  display(ivalue);

  printf("end of main\n");

  return EXIT_SUCCESS;
}