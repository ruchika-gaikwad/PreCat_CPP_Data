#include<iostream>
#include<string.h>
using namespace std;
//constructor:- It is a special member function of class "having samr name of class" no return type
//used to initialise an objectc(data member) of a class
//what is state of an object
//ans: the value stored in data member is state of an object 
class person
{
    //data member
    private:
    char name[20];
    int age;
    char add[25];
    int contact;

   

    //member function
    public:

    //constructor
    person()
    {
        strcpy(name,"suresh");
        age=25;
        strcpy(add,"pune");
        contact=12345;
        cout<<"Inside constructor of class Person...!"<<endl;
        //These represent the state of the object p1 of class person.
        
    }

    void accept()
    {
        cout<<"Enter the name of person:";
        cin>> name;

        cout<<"Enter the age of the person:";
        cin>>age;

        cout<<"Enter the address of the person:";
        cin>> add;

        cout<<"Enter the contact of the person:";
        cin>> contact;
    }

    void display()
    {
        cout<<"----Person Info------"<<endl;
        cout<<"name="<<name<<endl;
        cout<<"age="<<age<<endl;
        cout<<"add="<<add<<endl;
        cout<<"contact="<<contact<<endl;

    }

    void talk()
    {
        cout<<"person talking"<<endl;
    }

    void walk()
    {
        cout<<"person walking"<<endl;
    }

    void eat()
    {
        cout<<"person eating"<<endl;
    }
};//end of a class

    int main()
    {
       
        person p1;//p1 is an object of class person which will get the space in to the memory    
        //Note:- when we declare an object of class at that point the constructor of class will be called
        
        p1.display();
        
    }