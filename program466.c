#include <stdio.h>
#include <stdlib.h>

// Input : 4
// output: 10 (1+2+3+4)

int addition(int ino)
{
  int icnt = 0;
  int isum = 0;

  icnt = 1;
  while (icnt <= ino)
  {
    isum = isum + icnt;
    icnt++;
  }

  return isum;
}

int main()
{
  int ivalue = 0;
  int iret = 0;

  printf("enter the frequancy:\n");
  scanf("%d", &ivalue);

  iret = addition(ivalue);

  printf("Addition is:%d\n", iret);

  return EXIT_SUCCESS;
}