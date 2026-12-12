#include <stdio.h>
#include <stdlib.h>

void maxmin(int arr[], int ilength)
{
  int imin = 0, imax = 0, icnt = 0;

  for (icnt = 0, imax = arr[0]; icnt < ilength; icnt++)
  {
    if (arr[icnt] > imax)
    {
      imax = arr[icnt];
    }
  }

  for (icnt = 0, imin = arr[0]; icnt < ilength; icnt++)
  {
    if (arr[icnt] < imin)
    {
      imin = arr[icnt];
    }
  }

  printf("maximum elememnt is :%d\n", imax);
  printf("minimum elememnt is :%d\n", imin);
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
  maxmin(ptr, isize);

  free(ptr);

  return EXIT_SUCCESS;
}