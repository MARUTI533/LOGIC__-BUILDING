#include <iostream>
using namespace std;

int main()
{

  int *ptr = NULL;

  int isize = 0;
  int icnt = 0;

  cout << "enter number of elements:\n";
  cin >> isize;

  // step 1: allocate the memory
  ptr = new int[isize];

  // step 2:use the memory
  cout << "enter the element:\n";
  for (icnt = 0; icnt < isize; icnt++)
  {
    cin >> ptr[icnt];
  }

  cout << "elements of the array are:\n";
  for (icnt = 0; icnt < isize; icnt++)
  {
    cout << ptr[icnt] << endl;
  }

  // free the memory
  delete[] ptr;
  return EXIT_SUCCESS;
}