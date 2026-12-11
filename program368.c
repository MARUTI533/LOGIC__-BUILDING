#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool searchelement(int arr[], int ilength, int ino)
{
  int icnt = 0;
  int icount = 0;

  for (icnt = 0; icnt < ilength; icnt++)
  {
    if (arr[icnt] == ino)
    {
      icount++;
      break; // early exit
    }
  }

  if (icount == 0)
  {
    return false;
  }
  else
  {
    return true;
  }
}
int main()
{
  int *ptr = NULL;
  int isize = 0, icnt = 0;
  int ivalue = 0;
  bool bret = false;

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

  printf("enter the number that you want to search:\n");
  scanf("%d", &ivalue);

  bret = searchelement(ptr, isize, ivalue);

  if (bret == true)
  {
    printf("element is present:\n");
  }
  else
  {
    printf("thair is no such element :\n");
  }

  free(ptr);

  return EXIT_SUCCESS;
}