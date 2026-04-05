#include<iostream>
using namespace std;
//Diamond problem
//Indirect base class
class A
{
    public:
        A()
        {
            cout<<"inside the class A constructor"<<endl;

        }

        ~A()
        {
            cout<<"inside the class A destructor"<<endl;
        }
};


class B: virtual public A
{
    public:
        B()
        {
         cout<<"inside the class B constructor"<<endl;
   
        }
        
        ~B()
        {
           cout<<"inside the class B destructor"<<endl;  
        }
};

class C: virtual public A
{
        public:
        C()
        {
           cout<<"inside the class C constructor"<<endl;
    
        }

        ~C()
        {
           cout<<"inside the class C destructor"<<endl;   
        }
};

class D: public B, public C
{
        public:
        D()
        {
         cout<<"inside the class D constructor"<<endl;   
        }

        ~D()
        {
         cout<<"inside the class D destructor"<<endl;    
        }
};

int main()
{
    D d1;// d1 is an obj of indirect derived class of indirect base class A
}
