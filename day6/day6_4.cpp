#include<iostream>
using namespace std;
//friend function
class Point
{

    private:
        int x;
        int y;
    public:
        Point()
        {
            x=10;
            y=20;
            cout<<"Inside the point class constructor"<<endl;
        }
        friend void display(Point p1);
        //here we have ddeclared the non member function as friend to the class point

        Point(int a, int b)
        {
            x=a;
            y=b;
            cout<<"Inside the point class constructor"<<endl;
        }
};

//global function(non member function)
void display(Point p1)
{
    cout<<"x="<<p1.x<<endl;//accessing the private data member of point class 
    //out side the class in non member function by declaring friend function
    cout<<"y="<<p1.y<<endl;//accessing the private data member of point class 
    //out side the class in non member function by declaring friend function
}


int main()
{

    Point p1;
    display(p1);


}