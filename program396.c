

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool checkpalindrom(int arr[], int ilength)
{
  bool bflag = false;
  int istart = 0, iend = 0;

  istart = 0;
  iend = ilength - 1;
  bflag = true;

  while (istart < iend)
  {
    if (arr[istart] != arr[iend])
    {
      bflag = false;
      break;
    }
  }
  return bflag;
}

int main()
{
  int *ptr = NULL;
  int isize = 0, icnt = 0;
  bool bret = 0;

  printf("enter number of elements :\n");
  scanf("%d", &isize);

  ptr = (int *)malloc(isize * sizeof(int));
  if (NULL == ptr)
  {
    printf("error : unable to allocate memory\n");
    return EXIT_FAILURE;
  }

  printf("enter the element:\n");
  for (icnt = 0; icnt < isize; icnt++)
  {
    scanf("%d", &ptr[icnt]);
  }

  bret = checkpalindrom(ptr, isize);

  if (bret == true)
  {
    printf("array is palindrom\n");
  }
  else
  {
    printf("array is not palindrom\n");
  }

  free(ptr);

  return EXIT_SUCCESS;
}