#include <stdio.h>
#include <stdlib.h>

int addition(int ino)
{
  static int icnt = 1;
  static int isum = 0;

  if (icnt <= ino)
  {
    isum = isum + icnt;
    icnt++;
    addition(ino);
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