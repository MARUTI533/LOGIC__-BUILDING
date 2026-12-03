#include <iostream>
using namespace std;

class number
{
public:
  int *arr;
  int ilength;

  number(int isize)
  {
    cout << "inside constructor\n";
    this->ilength = isize;
    this->arr = new int[ilength];
  }
  ~number()
  {
    cout << "inside destructor\n";
    delete[] this->arr;
  }
};

int main()
{

  number *no1 = new number(5);
  number *no2 = new number(7);
  // step 1: allocate memory

  // stept 2: deallocate the memory

  delete no1;
  delete no2;
  return EXIT_SUCCESS;
}