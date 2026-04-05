#include<iostream>
using namespace std;

inline int add(int a,int b)
{
    return a+b;
}

int main()
{
    int res;
    res= add(20,30);
    cout<<"res="<<res<<endl;
}