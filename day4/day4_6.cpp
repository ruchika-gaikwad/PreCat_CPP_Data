#include<iostream>
using namespace std;

//static member function
//static member function will not get this pointer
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
      
            //    11   22
        point(int x, int y): y(y) //constructor member initiliazers list // parameter
        {
           
            cout<<"Inside the point class parameterized constructor"<<endl;
        }

        //inspector or getter
        int getX()
        {
            return x;  //value of x will be return 
        }

        int getY()
        {
            return y;
        }
       
        //non staic meber function
        void display()
        {
            
            cout<<"x="<<++x<<endl;//accessing the static data member in non staic meber function
            cout<<"y="<<++y<<endl;//10=10+1=>11
        }
        //static member function(Static member functions are allowed to access only the static data members or other static 
// member functions)
        static void print()
        {
            cout<<"x="<<x<<endl;
           // cout<<"y="<<y<<endl;//not ok as y is non static but we are accessing it in 
            //static meber function
            //display();//not ok as display() is non static but we are accessing it in
              //static meber function
              hi();//ok as hi() is static member function
        }
         //static member function
        static void hi()
        {
            cout<<"Hi students...!"<<endl;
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

    point p1;
   // p1.display(); // non static member function
    //how to call the static member function 
    //nameOfclass::nameOfStaticMemberFunctio();
    point::print();//recommended to invoke
   //p1.print();//ok but not suggested
  }