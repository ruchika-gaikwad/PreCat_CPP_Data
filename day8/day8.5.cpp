#include<iostream>
using namespace std;

//Template
//write function sum to add 2 int , 2 double, 2 float , input1 int input2 double, 
//generic function:- this function will be able to accept all type of input and generate the output
template< typename T, typename Y>//T=>int  Y=> double variable to hold the data type
Y sum (T num1 , Y num2)//double sum(int n1,double  n2)
{
{
    return num1+num2;
}

int main()
{
    double result;

    result = sum< int,double>(10,20.40);//calling generic function
    cout<<"result = sum< int,double>(10,20.40)="<<result<<endl;
}