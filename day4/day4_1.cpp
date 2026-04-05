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
        cout<<"Inside the point class parameterless constructor"<<endl;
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
};

        
    
    int main()
    {
        //Q. print the private data member of class point(x and y) in main funtioun(out side the)?

        point p1;
         cout<<"p1 x="<<p1.getX()<<endl;
         cout<< "p1 y="<<p1.getY()<<endl;

        //Q. modify the value private data members(x and y) of point class from out side the class?
        p1.setX(11);//we are modifying the value of private data member from out sode the calss// p1.x=11;(not ok)
         p1.setY(22);

        cout<<"------After Modification-----"<<endl;
         cout<<"p1 x="<<p1.getX()<<endl;
         cout<< "p1 y="<<p1.getY()<<endl;
    }


