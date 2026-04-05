#include<iostream>
using namespace std;
// memory leakage
int main()
{
    
    int * ptr=new int(20);//here 4 byte of dynamic memory will be allocated in heap section
    //and dynamic memory will be initialized with 20 desired value 
    cout<<"value at ptr="<<*ptr<<endl; //20 value
    *ptr=10;//assignment
    cout<<"value at ptr="<<*ptr<<endl;//10
    //here as we allocated the memory dynamicaly it job of dev/ pro/ user to deallocate the 
    //dynamic memory "if not done then it will lead to memory leakage"
    delete ptr; // deallocate the dynamic memory
    //solution to the dangling pointer is Nullyfi the poiner
    //ptr=NULL; 
}