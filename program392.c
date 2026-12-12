
// reversing the index using

#include <stdio.h>
#include <stdlib.h>

void reverse(int arr[], int ilength)
{
  int istart = 0, iend = 0, itemp = 0;

  istart = 0;
  iend = ilength - 1;

  while (istart < iend)
  {
    itemp = arr[istart];
    arr[istart] = arr[iend];
    arr[iend] = itemp;

    istart++;
    iend--;
  }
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

  reverse(ptr, isize);

  printf("Array after updation:\n");
  for (icnt = 0; icnt < isize; icnt++)
  {
    printf("%d\n", ptr[icnt]);
  }

  free(ptr);

  return EXIT_SUCCESS;
}