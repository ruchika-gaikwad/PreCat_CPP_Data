#include<iostream>
using namespace std;

//Template
//write function sum to add 2 int , 2 double, 2 float , input1 int input2 double, 
//generic function:- this function will be able to accept all type of input and generate the output
template<typename T>//T=>double variable to hold the data type
T sum(T num1 ,T num2)//double sum(double n1,double  n2)//int sum(int n1,int  n2)
{
    return num1+num2;
}

int main()
{
    int result1;
    double result2;

    result1= sum<int>(10,20);
    cout<<"result1= sum<int>(10,20);"<<result1<<endl;

    result2= sum<double>(20.40,20.61);
    cout<<"result2= sum<double>(20.40,20.61);"<<result2<<endl;
}