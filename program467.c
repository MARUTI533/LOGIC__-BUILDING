#include <stdio.h>
#include <stdlib.h>

// Input : 4!
// output: 24 (1*2*3*4)

int factorial(int ino)
{
  int icnt = 0;
  int imulti = 1;

  icnt = 1;
  while (icnt <= ino)
  {
    imulti = imulti * icnt;
    icnt++;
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