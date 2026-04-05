#include<iostream>
using namespace std;
//deep copy
class Point
{

    private:
        int x;
        int * y;//pointer
    public:
        Point()
        {
            x=10;
            y=new int(20);
            cout<<"Inside the point class constructor"<<endl;
        }

        Point(int a, int b)
        {
            x=a;
            y=new int(b);
            cout<<"Inside the point class constructor"<<endl;
        }
        Point(Point & p1)
        {
            //copying logic
            this->x=p1.x;
            this->y=new int(*p1.y);
        }
        void display()
        {
                cout<<"x="<<x<<endl;
                cout<<"y="<<*y<<endl;

        }

        void setY(int a)
        {
            *y=a; //modification of value at y
        }

};


int main()
{
    Point p1; //existing obj
    Point p2=p1; //defalut copy  constructor will be called and hence shallow copy will be 
    //created
    p2.setY(10);
    cout<<"p1"<<endl;
    p1.display();

    cout<<"p2"<<endl;
    p2.display();
}