#include <stdio.h>
#include <stdlib.h>

int evencount(int arr[], int ilength)
{
  int icnt = 0;
  int icount = 0;

  for (icnt = 0; icnt < ilength; icnt++)
  {
    if (arr[icnt] % 2 == 0)
    {
      icount++;
    }
  }
  return icount;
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

  iret = evencount(ptr, isize);

  printf("number of even elememnts are :%d\n", iret);

  free(ptr);

  return EXIT_SUCCESS;
}