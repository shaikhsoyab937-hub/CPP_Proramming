#include<iostream>
using namespace std;

 class Number
 {
      public:
           int *Arr;
           int iLenght;

           Number(int iSize)
           {
               cout<<"Inside Constructor\n";
               this->iLenght = iSize;
               this->Arr = new int[iLenght];
           }

           ~Number()
           {
               
                cout<<"Inside destructor\n";
               delete [] this->Arr;
           }
 };

int main()
{
      Number number1(5);
      Number number(7);


    return EXIT_SUCCESS;
}