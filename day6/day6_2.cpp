#include<iostream>
using namespace std;

class point
{
    private:
    int x;
    int *y;//pointer

    public:
        point()
        {
            x=10;
            y=new int(20);
            cout<<"inside the point class constructor"<<endl;

        }

        point(int a, int b)
        {
            x=a;
            y= new int(b);
            cout<<"inside thr point class constructor"<<endl;

        }

        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<*y<<endl;

        }

        void setY(int a)
        {
            *y=a;//modification of value at y;
        }
        

};

int main()
{
    point p1;//existing obj
    point p2= p1;//defalut copy  constructor will be called and hence shallow copy will be 
    //created
    p2.setY(10);
    p1.display();
}