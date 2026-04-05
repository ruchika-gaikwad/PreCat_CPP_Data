#include<iostream>

using namespace std;

// menu driven program with pure virtual function
//abstract base class
class shape
{
    public:
    // virtual void calArea(); //not a pure virtual function
    // virtual void calArea()=0{}; //not a pure virtual function
    //   void calArea()=0; //not a pure virtual function
    virtual void calArea()=0; // pure virtual function
    //Note:- when a class is having at least 1 pure virtual function that class becomes abstract class
    //and we can not create an object of abstract class
    void hi()
    {
        cout<<"Hi students"<<endl;
    }
};

//derived class
//Note: pure virtual function of base class needs to be overrided in its derived class
//if it is not then derived class will also becomde abstract class(we can not create an object 
//of abstract class)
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

class Rectangle: public shape
{
    int bre;
    int len;
    public:
        Rectangle()
        {
            bre=13;
            len=16;
        }
    // overriding the pure virtual function of abstrat base class
    void calArea()
    {
        cout<<"area of Rectangle="<<len*bre<<endl;
    }
};
int main()
{

    // shape sh;
    Circle c1; //obj of derived class
    Rectangle r1;//obj of derived class
    shape *shptr;

    cout<<"enter the choice"<<endl;
    cout<<"1. cal area of circle"<<endl;
    cout<<"2. cal area of rectangle"<<endl;
    int ch;

    cin>>ch;
    switch(ch)
    {
        case 1:
        shptr=&c1;
        break;

        case 2:
        shptr =&r1;
        break;

    }

    shptr->calArea();//resolved at runtime
    shptr->hi();
}