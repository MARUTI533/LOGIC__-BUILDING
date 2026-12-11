#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Bi-directional search

bool searchelement(int arr[], int ilength, int ino)
{
  int istart = 0, iend = 0;
  bool bflag = false;

  istart = 0;
  iend = ilength - 1;

  while (istart <= iend)
  {
    if ((arr[istart] == ino) || (arr[iend] == ino))
    {
      bflag = true;
      break; // early exit
    }
    istart++;
    iend--;
  }
  return bflag;
}

// time complexity :O(N/2)->Worst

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