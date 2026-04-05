#include<iostream>
using namespace std;
//inheritance
//base class
class person
{
    string name;
    string add;
    int age;
    public:
     person()
        {
            name ="ramesh";
            add = "pune";
            age = 20;
            cout<<"Inside the Person class constructor"<<endl;
        }

        void display()
        {
            cout<<"name="<<name<<endl;
            cout<<"add="<<add<<endl;
            cout<<"age="<<age<<endl;
        }

        ~person()
        {
            cout<<"inside the person class destrcutor"<<endl;
        }
};
//derived class or child class 
class employee : public person
{
    // name , age and address will be inherited from parent class Person
   int id;
   double sal;
   string dept; 

   public:
        employee()
        {
            id =101;
            sal= 20000;
            dept= "DAC";
            cout<<"Inside the employee class constructor"<<endl;

        }

        void print()
           {
              cout<<"id="<<id<<endl;
              cout<<"salary="<<sal<<endl;
              cout<<"department="<<dept<<endl;
           }

        ~employee()
        {
            cout<<"inside the employee class destrcutor"<<endl;
        }


};

int main()
{
    employee e1;
    e1.print();

    person p1;
    p1.display();
}
