#include<iostream>
using namespace std;
//constant obj
class point
{
   
    const int x;// const data member of class 
    int y;//non const data member of class
    public:
        point():x(10),y(20)//constructor member initiliazers list 
        {
            //body

             //x=10; // not ok as x is const data member, it needs to init in constructor
             //member initilizers list
             y=20;//ok as y is non constant data member
            cout<<"Inside the point class parameterless constructor"<<endl;
        }
      
            //    11   22
        point(int x, int y):x(x), y(y) //constructor member initiliazers list // parameter
        {
           
            cout<<"Inside the point class parameterized constructor"<<endl;
        }

     
       
        //non const meber function
        void display()
        {
            //++x;//not as x is const
            ++y; //ok as y is non const
            cout<<"x="<<x<<endl;//
            cout<<"y="<<y<<endl;//
            
            print();//you can call const member function inside non const member function 

        }

        //constant member function
         void print() const
        {
            //++x;//not as x is const
           //++y;//y=20+1=>21//not ok
            // Note:- in constant member function non const data member will act like
            //a const data member
             cout<<"x="<<x<<endl;//
            cout<<"y="<<y<<endl;//
            //Q. can we call the non const memberfunction in const member function ?
            // display();//not ok//you can not call const memberfunction in const member function
            hi();
        }
         //constant member function
        void hi() const
        {

            cout<<"Hi students...!"<<endl;
        }
       
        //destructor
        ~point()
        {

            cout<<"inside the body of destructor of point class...!"<<endl;
        }
  };

  int main( )
  {
    const point p1; // const obj of point class
   // p1.display(); //not ok as p1 is constant object of point class and display() is
   //non constant member function,heance we can not call non constant member function 
   //with const obj.

   p1.print(); //ok as p1 is constant object of point class and print() is
   //constant member function within which state of an obj will not be modified
    //that is we can call constant member fucntion with constant object

    point p2; //non constant object  
    p2.display();
    p2.print();//ok 
    // Note:-we can call constant as well as non const member function with non const obj of
    //class
}
