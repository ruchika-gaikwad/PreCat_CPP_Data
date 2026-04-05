#include<iostream>
using namespace std;

//Object slicing
class person
{
    string name;
    int age;
    string address;

    public:
        person()
        {
            name="Ramesh";
            age= 25;
            address="Mumbai";

        }

        void display()
        {
            cout<<"Name="<<name<<endl;
            cout<<"Age="<< age<<endl;
            cout<<"Address="<<address<<endl;
        }
};

class employee: public person
{
    //specific members of employee
    int id;
    double salary;
    string dept;

    public:
        employee()
        {
         id=101; 
         salary=20000;
         dept= "DAC";  
        }

        void print()
        {
            cout<<"id="<<id<<endl;
            cout<<"salary="<<salary<<endl;
            cout<<"dept="<<dept<<endl;
        }

        

};
int main()
{
   employee e1;//is derived class obj
    person p1= e1;//object slicing as here we assigning the obj of derived class in base class obj

   // person p2; not ok  complier error
   // employee e2=p2;  not ok
    // p1.print();//not ok as print is specific member of employee class which has got sliceout

    p1.display();
}