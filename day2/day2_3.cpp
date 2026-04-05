#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int num1=15;
    cout<<setw(7)<<num1<<endl;

    cout<<setbase(8)<<num1<<endl;


    cout<<setbase(16)<<num1<<endl;

    double dvar= 123.124;
    cout<<setprecision(4)<<dvar<< endl;

    cout<<setw(2)<<setprecision(6)<<dvar;
}



