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
         point p1;//not a dynamic memory allocation hence here compiler would allocate the 
    //memmory here hence it is job compiler to deallocate the memory

          point *ptr= new point;//dynamic memory allocation will be done for point class object
    //by programer hence it is job programmer to deallocate the memory
        
         // delete ptr;//destructor of point class will be called
         // p1.display();
      }
