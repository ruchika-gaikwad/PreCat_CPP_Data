#include<iostream>
using namespace std;

//static data member
class point
{
   
    static int x;// static data member of classs 
    int y;//non static data member of classs 
    public:
        point(): y(10)//constructor member initiliazers list 
        {
            // x=10;
            // y=20;
            cout<<"Inside the point class parameterless constructor"<<endl;
        }
        
        point(int x, int y): y(y) //constructor member initiliazers list // parameter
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
            
            cout<<"x="<<++x<<endl;//10=10+1=>11
            cout<<"y="<<++y<<endl;//10=10+1=>11
        }

        //destructor
        ~point()
        {

            cout<<"inside the body of destructor of point class...!"<<endl;
        }
  };

  int point::x=10;//definition or initialization of static data member

  int main()
  {
    point p1,p2,p3;
    p1.display();
    p2.display();
    p3.display();

  }