#include <stdio.h>
#include <stdlib.h>

int main()
{
  int *ptr = NULL;
  int isize = 0, icnt = 0;

  printf("enter number of elements :\n");
  scanf("%d", &isize);

  ptr = (int *)malloc(isize * sizeof(int));
  if (NULL == ptr) // ISSUE RESOLVED
  {
    printf("error : unable to allocate memory\n");
    return EXIT_FAILURE;
  }

  printf("enter the element:\n");
  for (icnt = 0; icnt < isize; icnt++)
  {
    scanf("%d", &ptr[icnt]);
  }

  // function call

  free(ptr);

  return EXIT_SUCCESS;
}