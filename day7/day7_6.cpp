#include<iostream>
using namespace std;

//abstract base class
class shape
{
    // virtual void calArea(); //not a pure virtual function
    // virtual void calArea()=0{}; //not a pure virtual function
    //   void calArea()=0; //not a pure virtual function
    virtual void calArea()=0;// pure virtual function
    //Note:- when a class is havin at least 1 pure virtual function that class becomes abstract class
    //and we can not create an object of abstract class
};


//derived class
//Note: pure virtual function of base class needs to be overrided in its derived class
//if it is not then derived class will also becomde abstract class(we can not create an object 
//of abstract class)
class circle: public shape
{
    int rad;
    public:
        circle()
        {
            rad=15;
        }

        // overriding the pure virtual function of abstrat base class
        void calArea()
        {
            cout<<"Area of circle="<<3.14*rad*rad<<endl;

        }

};

class reactangle: public shape
{
   int len;
   int bre;

   public:
        reactangle()
        {
            len=5;
            bre=8;
        }

        void calArea()
        {
            cout<<"area of reactangle="<<len*bre<<endl;

        }


    };

int main()
{
    
    // shape sh;// we can not create an object of abstract class
    
    circle c1;
    c1.calArea();

    reactangle r1;
    r1.calArea();
}