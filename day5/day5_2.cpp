#include<iostream>
using namespace std;
// In C++, to allocate memory dynamically we should use new operator and to 
// deallocate that memory we should use delete operator.

int main()
{
    int *ptr= new int;//here 4 byte of dynamic memory will be allocated in heap section
    //and dynamic memory will be initialized with garbage value 
    cout<<"value at ptr="<<*ptr<<endl;
    *ptr = 50;
    cout<<"value at ptr="<<*ptr<<endl;

    delete ptr; // deallocating the dynamic memory 
}