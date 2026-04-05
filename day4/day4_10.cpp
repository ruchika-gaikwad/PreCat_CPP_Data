#include<iostream>
using namespace std;

//this

class point
{
    //Note:- default access specifier of class is private
    int x;//data member of classs 
    int y;//data member of classs 
    public:
        point()
        {
            x=10;
            y=20;
            cout<<"Inside the point class parameterless constructor"<<endl;
        }
        //why to use the this pointer
        //ans:- when the name argumnet within parameter list is same as name of data member
        //of class then to differ between parameter pass and data member of class we use 
        //this pointer.
            //    11   22
        point(int x, int y) // parameter
        {
            point p2;
            // this=&p2; //not ok as this is constant pointer
            this-> x= x;//11
            //data  = parameter
            //member
            this->y=y; //22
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
    point p3;
    p3.display();
    
    point p1(11,22);// here this pointer of obj p1 will be pass to the parameter less
    //constructor implicitly
    //what this pointer is going to contain?
    //ans:-add of calling obj.(here address of p1)
    p1.display();
}