#include <iostream>
using namespace std;

class number
{
public:
  int *arr;
  int ilength;

  number(int isize)
  {
    this->ilength = isize;
    this->arr = new int[ilength];
  }
  ~number()
  {
    delete[] this->arr;
  }
};

int main()
{

  number no1(5);
  number no2(7);

  return EXIT_SUCCESS;
}