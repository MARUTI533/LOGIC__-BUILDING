#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
  char arr[50] = {'\0'};

  printf("enter string :\n");
  scanf("%[^'\n']s", arr);

  strrev(arr);

  printf("reverse string is:%s\n", arr);

  return EXIT_SUCCESS;
}