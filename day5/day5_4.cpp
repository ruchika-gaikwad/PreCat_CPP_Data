#include<iostream>
using namespace std;

//In cpp allocating the dynamic memory for dynamic array(dynamic block)

int main()
{
    //dynamic array(dynamic block)
    int *ptr = new int[5];// here 5*4 => 20 byte of dynamic memory will be allocated 
    //in heap sectioin and initialized with garbage value
    for(int i=0;i<5;i++)
    {
        cout<<" "<<ptr[i];

    }
    ptr[0]= 10;

    ptr[1]= 20;

    ptr[2]= 30;

    ptr[3]= 40;

    ptr[4]=50;

    cout<<endl<<"-------After manipulation-------"<<endl;
    for(int i=0;i<5;i++)
    {
        cout<<" "<<ptr[i];

    }
    delete []ptr;

}