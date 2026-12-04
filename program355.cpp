#include <iostream>
using namespace std;

class number
{
private:
  int *arr;
  int ilength;

public:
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

  void accept()
  {
    int icnt = 0;

    cout << "enter the elements:\n";
    for (icnt = 0; icnt < ilength; icnt++)
    {
      cin >> arr[icnt];
    }
  }

  void display()
  {
    int icnt = 0;

    cout << "elements of the array are:\n";
    for (icnt = 0; icnt < ilength; icnt++)
    {
      cout << arr[icnt] << endl;
    }
  }

  int summation()
  {
    int icnt = 0, isum = 0;
    for (icnt = 0; icnt < ilength; icnt++)
    {
      isum = isum + arr[icnt];
    }
    return isum;
  }

  float average()
  {
    int icnt = 0, isum = 0;
    for (icnt = 0; icnt < ilength; icnt++)
    {
      isum = isum + arr[icnt];
    }
    return ((float)isum / (float)ilength);
  }
};

int main()
{
  number nobj1(5);
  number nobj2(7);

  nobj1.accept();
  cout << "addition is:" << nobj1.summation() << endl;

  nobj2.accept();
  cout << "addition is:" << nobj2.summation() << endl;

  return EXIT_SUCCESS;
}