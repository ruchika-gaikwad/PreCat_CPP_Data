#include<iostream>
using namespace std;

//base class
class person
{
    string name;
    string add;
    int age;

    public:
        person()
        {
            name= "Ram";
            add= "Mumbai";
            age = 15;
            cout<<"Inside the person class constructor"<<endl;
        }
        
        //base class display function
        //virtual function
        virtual void display()
        {
            cout<<"Name="<<name<<endl;
            cout<<"Address ="<<add<<endl;
            cout<<"Age="<<age<<endl;
        }
};

//derive class
class employee: public person
{
    int id;
    int sal;
    string dept;

    public:
        employee()
        {
            id= 101;
            sal= 20000;
            dept ="DAC";
            cout<<"Inside the employee class constrcutor"<<endl;
        }

         //derived class display
        void display()
        {
            cout<<"id="<<id<<endl;
            cout<<"sal="<<sal<<endl;
            cout<<"department="<<dept<<endl;
        }
};

int main()
{
    employee e1; // obj of derived class

    person * ptr; //ptr is pointer of base class Person
    ptr=&e1; //upcasting here we have stored an address of derived class in to the 
    //pointer of base class. 

    ptr->display(); // here derived class display function will be called
    //this function call will be resolved at runtime which is called as late binding
    //(compile time polymorphism)
    //Note:- It will check the data type of pointer variable and as per data type of 
    //pointer respective class (derived )display will be called. 

}