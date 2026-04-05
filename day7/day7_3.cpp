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
        void display()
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
    person p1;//p1 is na object of base class
    p1.display();//base class display function will be called

    employee e1; //e1 derived class obj
    e1.display();// derived class display function will be called

}