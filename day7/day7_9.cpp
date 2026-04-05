#include<iostream>
using namespace std;

//abstract class and Pure Virtual Funtion
//Abstract class:- You can not create an object of abstract class
//if class is having at least 1 pure virtual function it will become

//Abstract base class
class Shape
{
    public:
        virtual void calArea()=0;//pure virtual function
        void hi()
        {
            cout<<"Hi Students...!"<<endl;
        }     
};

//derived class
class Circle:public Shape
{
        double rad;
    public:
        Circle()
        {
            rad=123.23;

        }
        //overriding the pure virtual function of abstrct base class (shape)
        void calArea()
        {
            cout<<"Area of Circle="<<3.124*rad*rad<<endl;
        }     
};

//derived class
class Rectangle: public Shape
{
        double len;
        double bre;
    public:
    
        Rectangle()
        {
            len=13.24;
            bre=20.57;
        }
        //overrinding the pure virtual function of abstract base class Shape
        void calArea()
        {
            cout<<"Area of rectanle="<<len*bre<<endl;
        }

};

int main()
{
    //Shape sh;//Not ok as=> object of abstract class type "Shape" is not allowed
     Circle  c1; //obkect of derived class
    // c1.calArea();
     Rectangle r1;//obj of derived class
    // r1.calArea();
    
    cout<<"1.Area Of Circle"<<endl;
    cout<<"2. Area of Rectangle"<<endl;
    cout<<"Enter your choice";
    int ch;
    cin>>ch;//1
    Shape * ptr;//pointer of base class
    switch (ch)//1
    {
        case 1:
            ptr=&c1;//in pointer of nbase class assigning address of derived class => upcasting
            ptr->calArea();//as in shape base class calArea() is pure virtual function 
            //so this call will be resolved at runtime here Circle class obj address stored in
            //ptr so Circle class calArea() will be called
            break;
        case 2:
            ptr=&r1;//in pointer of nbase class assigning address of derived class => upcasting
            ptr->calArea();//as in shape base class calArea() is pure virtual function 
            //so this call will be resolved at runtime here Rectangle class obj address stored in
            //ptr so Rectangle class calArea() will be called
            break;
        
        default:
            break;
    }    
}