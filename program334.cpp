#include <iostream>
using namespace std;

int main()
{

  int *ptr = NULL;

  int isize = 0;

  cout << "enter number of elements:\n";
  cin >> isize;

  // step 1: allocate the memory
  ptr = new int[isize];

  // step 2:use the memory

  // free the memory
  delete[] ptr;
  return EXIT_SUCCESS;
}