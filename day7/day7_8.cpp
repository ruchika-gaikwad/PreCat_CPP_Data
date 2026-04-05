#include<iostream>

using namespace std;

//Note:- In CPP there is concept of interface but there is no such key word as interface

//Interface :- as this class is having only pure virtual function
class shape
{
    public:
   
    virtual void calArea()=0; // pure virtual function
    
};

class Circle: public shape
{
    int rad;
    public:
        Circle()
        {
            rad=13;
        }
    // overriding the pure virtual function of abstrat base class
    void calArea()
    {
        cout<<"area of circle="<<3.142*rad*rad<<endl;
    }
};

int main()
{
    Circle c1;
    shape * shptr =&c1;
    shptr->calArea();
}