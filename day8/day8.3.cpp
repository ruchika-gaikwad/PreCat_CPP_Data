#include<iostream>
using namespace std;
//RTTI:- Runtime type info
int main()
{
    //int n1;//identify the data type of n1 during run time threw program and print it
    float n1;
    const type_info & type= typeid(n1);  
    string typeName=type.name(); //name()=>return data type name
    cout<<"data type name of n1="<<typeName<<endl;
}