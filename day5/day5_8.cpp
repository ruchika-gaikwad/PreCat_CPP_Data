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
            y=20;
            cout<<"Inside the point class constructor"<<endl; 
        }
        //copy constyructor
        point(point & p1)//p1 is reference of pointer class obj
        {
            //copy logic
            // p2.x=p1.x;
            // p2.y=p1.y;
            //Note :- here p2 this pointer will be passed
           // // p2.x=p1.x;
            this->x=p1.x;
            // p2.y=p1.y;
            this->y=p1.y;
            cout<<"In side the copy constructor"<<endl;
        }

        void display()
        {
            cout<<"x="<<x<<endl;
            
            cout<<"y="<<y<<endl;
        }

        ~point()
        {
            cout<<"In side the poin class destructor"<<endl;
        }
};


int main()
{
    point p1; //existing object
    //Q. we need to create 1 more copy of p1 as p2

    point p2=p1;//here copy constructor will be called and address of p2 will be paased
    //to copy constructor as this pointer implicitly and reference of p1 will be passed 
    //to the copy constructor.
    p2.display();

}