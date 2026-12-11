#include <stdio.h>
#include <stdlib.h>

int countfrequency(int arr[], int ilength)
{
  int icnt = 0;
  int icount = 0;

  for (icnt = 0; icnt < ilength; icnt++)
  {
    if (arr[icnt] == 11)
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
  iret = countfrequency(ptr, isize);
  printf("frequency is :%d\n", iret);

  free(ptr);

  return EXIT_SUCCESS;
}