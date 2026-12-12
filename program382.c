#include <stdio.h>
#include <stdlib.h>

int maximum(int arr[], int ilength)
{
  int icnt = 0, imax = 0;

  for (icnt = 0, imax = arr[0]; icnt < ilength; icnt++)
  {
    if (arr[icnt] > imax)
    {
      imax = arr[icnt];
    }
  }

  return imax;
}

int minimum(int arr[], int ilength)
{
  int icnt = 0, imin = 0;

  for (icnt = 0, imin = arr[0]; icnt < ilength; icnt++)
  {
    if (arr[icnt] < imin)
    {
      imin = arr[icnt];
    }
  }

  return imin;
}

int main()
{
  int *ptr = NULL;
  int isize = 0, icnt = 0;
  int iret = 0;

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

  iret = maximum(ptr, isize);
  printf("maximum elememnt is :%d\n", iret);

  iret = minimum(ptr, isize);
  printf("minimum elememnt is :%d\n", iret);

  free(ptr);

  return EXIT_SUCCESS;
}