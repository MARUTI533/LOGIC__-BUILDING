#include <stdio.h>
#include <stdlib.h>

void strrevX(char *str)
{

  int ilength = 0;
  int icnt = 0;
  char *start = str;
  char *end = NULL;
  char temp = '\0';

  while (*str != '\0')
  {
    ilength++;
    str++;
  }

  str--;

  end = str;

  while (start < end)
  {
    temp = *start;
    *start = *end;
    *end = temp;

    start++;
    end--;
  }
}
int main()
{
  char arr[50] = {'\0'};

  printf("enter string :\n");
  scanf("%[^'\n']s", arr);

  strrevX(arr);

  printf("reverse string is:%s\n", arr);

  return EXIT_SUCCESS;
}