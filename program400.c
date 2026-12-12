#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void reversedisplay(char *str)
{

  int ilength = 0;
  int icnt = 0;

  ilength = strlen(str);

  for (icnt = ilength - 1; icnt > 0; icnt--)
  {
    printf("%c\n", str[icnt]);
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