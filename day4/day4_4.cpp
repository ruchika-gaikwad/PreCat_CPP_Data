#include<iostream>
using namespace std;


class point
{
    //Note:- default access specifier of class is private
    int x;//data member of classs 
    int y;//data member of classs 
    public:
        point(): x(10), y(20)//constructor member initiliazers list 
        {
            // x=10;
            // y=20;
            cout<<"Inside the point class parameterless constructor"<<endl;
        }
            //    11   22
        point(int x, int y):x(x), y(y) //constructor member initiliazers list // parameter
        {
           
            cout<<"Inside the point class parameterized constructor"<<endl;
        }

        //inspector or getter
        int getX()
        {
            return x;  //value of x will be return 
        }
        //inspector or getter
        int getY()
        {
            return y;
        }
        
        //mutator or setter 
        void setX(int x1)//11
        {
            //modified the value of private data member
            x=x1; //x=11
        }

        //mutator or setter 
        void setY(int y1)//22
        {
            //modified the value of private data member
            y=y1;//y=22
        }

        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<y<<endl;
        }

        //destructor
        ~point()
        {

            cout<<"inside the body of destructor of point class...!"<<endl;
        }
  };

  int main()
  {
    point p1;
    p1.display();

    point p2(11,22);
    p2.display();
  }