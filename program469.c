#include <stdio.h>
#include <stdlib.h>

int factorial(int ino)
{
  static int icnt = 1;
  static int imulti = 1;

  if (icnt <= ino)
  {
    imulti = imulti * icnt;
    icnt++;
    factorial(ino);
  }

  return imulti;
}

int main()
{
  int ivalue = 0;
  int iret = 0;

  printf("enter the frequancy:\n");
  scanf("%d", &ivalue);

  iret = factorial(ivalue);

  printf("factorial is:%d\n", iret);

  return EXIT_SUCCESS;
}