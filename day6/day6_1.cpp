#include<iostream>
using namespace std;
//dynamic memory allocation for point class object
class point
{
    int x;
    int y;

    public:
        point()
        {
            x=10;
            y=50;
            cout<<"inside the point class constructor"<<endl;

        }

    void display()
    {
        cout<<"x="<<x<<endl;
        cout<<"y="<<y<<endl;
    }

    ~point()
    {
        cout<<"inside the point class destructor"<<endl;
    }
};

int main()
{
    point p1;//existing object
    //Q. we need to create 1 more copy of p1 as p2


    point p2=p1;//But here in class point there dev / user /prog not provided the copy constructor
    //in such case 

    p2.display();
}