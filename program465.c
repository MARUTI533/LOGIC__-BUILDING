#include <stdio.h>
#include <stdlib.h>

void display(int ino)
{
  static icnt = 1;

  if (icnt <= ino)
  {
    printf("*\n");
    icnt++;
    display(ino);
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