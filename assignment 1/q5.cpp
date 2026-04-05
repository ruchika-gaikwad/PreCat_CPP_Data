
//inline functiom
//5> Write a inline function to calculate area of triangle.
//Input base and Height from user and print the result.

#include<iostream>
using namespace std;

inline float areaOfTriangle(float height,float base)
{
    return 0.5*base*height;
}

int main()
{
    float h,b;
    cout << "Enter the height of triangle:";
    cin >> h;

    cout << "Enter the base of tringle:";
    cin >> b; 

    float area= areaOfTriangle(h,b);

    cout<<"\nArea of triangle="<<area<<endl;
    return 0;
}