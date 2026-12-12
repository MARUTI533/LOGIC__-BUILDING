#include <stdio.h>
#include <stdlib.h>

int main()
{
  char arr[50] = {'\0'};

  printf("enter string :\n");
  scanf("%[^'\n']s", arr);

  printf("enter string is:%d\n", arr);

  return EXIT_SUCCESS;
}