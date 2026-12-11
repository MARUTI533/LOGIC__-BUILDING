#include <stdio.h>
#include <stdlib.h>

void evenoddcount(int arr[], int ilength)
{
  int icnt = 0;
  int icounteven = 0, icountodd = 0;

  for (icnt = 0; icnt < ilength; icnt++)
  {
    if (arr[icnt] % 2 == 0)
    {
      icounteven++;
    }
    else
    {
      icountodd++;
    }
  }
  printf("number of even elements: %d, odd element :%d\n", icounteven, icountodd);
}

int main()
{
  int *ptr = NULL;
  int isize = 0, icnt = 0;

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
  evenoddcount(ptr, isize);

  free(ptr);

  return EXIT_SUCCESS;
}