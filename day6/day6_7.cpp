#include<iostream>
using namespace std;
//operator overloading : providing some other meaning the operator when user defined type 
//are operand
//Tover load an operator therer are 2 ways
//1. overload operator as member function
//2. overload operator as non member function(global function)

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
        //1. to overload + operator as member function
        Point operator+(Point & p2)
        {
                //     some other meaning(what programmer want)
                // p3=p1+p2
                
               
                // this=> address of p1
                Point p3;
                // p3.x=p1.x+p2.x;
                    //  10 + 10 =20
                p3.x=this->x+p2.x;
                 // p3.y=p1.y+p2.y;
                    //20  +  20 => 40
                 p3.y=this->y+p2.y;
                return p3;// addition of p1 and p2
        }

        friend Point operator-(Point & p1 ,Point & p2); //deefining operator-() as friend to the 
        //point class
        void display()
        {
                cout<<"x="<<x<<endl;
                cout<<"y="<<y<<endl;
        }
};



//2. overload operator - as non member function(global function)
Point operator-(Point & p1 ,Point & p2)
{
     /*
        some other meaning(what programmer want)
        p3=p1-p2
        p3.x=p1.x-p2.x;
        p3.y=p1.y-p2.y;
    
    */
    Point p3;
        //10 - 10 =>0
    p3.x=p1.x-p2.x;
    //   20  - 20 => 0
    p3.y=p1.y-p2.y;
    return p3;
}

int main()
{
    //  we can not use operator with objects of user defined type directly.
    // int res;
    // res=10+20;
    // int num1=10,num2=20;
    // res=num1+num2;//num1 and num2 data type is int=> basic data type
    Point p1; 
    Point p2; 
    //Note:  we can not use operator with objects of user defined type directly.
    Point p3=p1+p2;//this expression will be resolved by compiler internally as
    // p1.operator+(p2);//this pointer for p1 will be passed to operator+() and reference of p2
    //will be passed to operator+()
    //p1 and p2  data type point class => user defined data type
    //here + operator does not know what operation it needs perform when
    //we provide user defined type object as operand to operator +
    /*
        some other meaning(what programmer want)
        p3=p1+p2
        p3.x=p1.x+p2.x;
        p3.y=p1.y+p2.y;
    
    */
   cout<<"p1+p2(add)=>"<<endl;
    p3.display();//x=20 and y=40

    //

    p3=p1-p2;//this expression will be resolved by compiler internally as
    //operator-(p1,p2);// reference of p1 and p2 will be passed to the non member function
    // operator()
    
    
    //p1 and p2  data type point class => user defined data type
    //here - operator does not know what operation it needs perform when
    //we provide user defined type object as operand to operator -
    /*
        some other meaning(what programmer want)
        p3=p1-p2
        p3.x=p1.x-p2.x;
        p3.y=p1.y-p2.y;
    
    */
   cout<<"p1-p2(sub)=>"<<endl;
   p3.display();//x=0 , y=0
}