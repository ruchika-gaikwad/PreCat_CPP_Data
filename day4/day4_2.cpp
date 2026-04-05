#include<iostream>
using namespace std;


//inspector getter
//mutator or setter
class point
{
     //Note:- default access specifier of class is private
    int x;
    int y;

    public:
    point()
    {
         x=10;
         y=20;
        cout<<"Inside the point class parameterless constructor"<<endl;
        
    }

    point(int x1,int y1)
    {
        x=x1;
        y=y1;
        cout<<"Inside the point class parameterrized constructor"<<endl;
    }
    //inspector or getter
    int getX()
    {
        return x;//value of x will be return
    }

    int getY()
    {
        return y;
    }

    //mutator or setter 
    void setX(int x1)
    {
        x=x1; //modified the value of private data member
    }

    void setY(int y1)
    {
        y=y1;
    }

     ~point()
     {
         cout<<"inside the body of destructor of point class...!"<<endl;
     }
};
    
    int main()
    {
        //Q. print the private data member of class point(x and y) in main funtioun(out side the)?

        point p1;//1. compiler will allocate the memory hence when obj goes out of scope 
    //compiler will call the destructor implicitly

    // 2. when dev/user allocate the memory dynamically for an obj of point class there
    //it is a job of dev/user to deinitializea an obj by calling destructor using the delete
    //operator
        
    }
