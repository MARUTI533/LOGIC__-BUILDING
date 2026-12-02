#include <iostream>
using namespace std;

float average(int arr[], int ilength)
{
  int icnt = 0;
  int isume = 0;

  for (icnt = 0; icnt < ilength; icnt++)
  {
    isume = isume + arr[icnt];
  }
  return ((float)isume / (float)ilength);
}

int summation(int arr[], int ilength)
{
  int icnt = 0;
  int isume = 0;

  for (icnt = 0; icnt < ilength; icnt++)
  {
    isume = isume + arr[icnt];
  }
  return isume;
}
int main()
{

  int *ptr = NULL;

  int isize = 0;
  int icnt = 0;
  int iret = 0;
  float fret = 0.0f;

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

  iret = summation(ptr, isize);
  cout << "addition is:" << iret << endl;

  fret = average(ptr, isize);
  cout << "average is :" << fret << endl;

  // free the memory
  delete[] ptr;
  return EXIT_SUCCESS;
}