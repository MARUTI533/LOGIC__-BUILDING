#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void reversedisplay(char *str)
{

  int ilength = 0;
  int icnt = 0;

  // ilength = strlen(str);
  while (*str != '\0')
  {
    ilength++;
    str++;
  }
  str--;

  while (ilength != 0)
  {
    printf("%c\n", *str);
    str--;
    ilength--;
  }
}

int main()
{
  char arr[50] = {'\0'};

  printf("enter string :\n");
  scanf("%[^'\n']s", arr);

  reversedisplay(arr);

  return EXIT_SUCCESS;
}