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
};

int main()
{
  int isize = 0;

  cout << "enter number of elements\n";
  cin >> isize;

  // step 1: allocate memory
  number *no1 = new number(isize);

  // issue deu to public
  // no1->arr = NULL;

  // step 2:use the memory
  no1->accept();
  no1->display();

  // stept 3: deallocate the memory
  delete no1;

  return EXIT_SUCCESS;
}