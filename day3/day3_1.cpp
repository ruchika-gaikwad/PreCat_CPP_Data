#include<iostream>
using namespace std;

void add(int n1,int n2)
{
    cout<<"add(int n1,int n2)sum ="<<n1+n2<<endl;
}

void add(int n1,int n2, int n3)
{
    cout<<"add(int n1,int n2, int n3) sum="<<n1+n2+n3<<endl;

}
void add(double n1,double n2)
{
    cout<< "add(double n1,double n2) sum ="<<n1+n2<<endl;
}

void add(int n1,double n2)
{
    cout<< "add(int n1,double n2) sum ="<<n1+n2<<endl;
}
 
void add(double n1,int n2)
{
    cout<<"add(double n1,int n2) sum="<<n1+n2<<endl;
}

int main()
{
    add(10,20);
    add(20,30,50);
    add(10.50,25.2);
    add(57,67.2);
    add(99.92,52);
}