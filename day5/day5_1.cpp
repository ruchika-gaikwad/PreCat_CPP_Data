#include<iostream>
using namespace std;
// compostion
//dependency class
class date
{
    int dd;
    int mm; 
    int yy;
    public:
        date()
        {
            dd=12;
            mm=10;
            yy=2002;
            cout<<"inside the date calss constructor"<<endl;
        }

        void display()
        {
            cout<<"date="<<dd<<"/"<<mm<<"/"<<yy<<endl;
        }

        ~date()
        {
            cout<<"In side the date calss destructor"<<endl;
        }

};

//dependent class
class Person
{
    string name;
    int age;
    string add;
    //DOB(date of birth)
    // association
    date dob;//dob is an obj of date class declared here as data member of Person class 

    public:
        Person()
        {

            name="Ramesh";
            add="Pune";
            age=23;
            cout<<"Inside the Person class constructor"<<endl;
        }

        void print()
        {
            cout<<"name="<<name<<endl;
            
            cout<<"address="<<add<<endl;
            
            cout<<"age="<<age<<endl;
            dob.display(); // emeber function of date class display will be called and 
            //dob will be printerd

        }
        ~Person()
        {
            cout<<"Inside the Person class destructor"<<endl;
        }
    
};

int main()
{
    Person p1;//constructor will be called
    p1.print();
}