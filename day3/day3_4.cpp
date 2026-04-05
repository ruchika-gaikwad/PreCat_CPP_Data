#include<iostream>
#include<string.h>
using namespace std;
//types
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

    //parameterless constructor
    person()
    {
        //we are initializing an state of object(data members) with desired values
        strcpy(name,"suresh");
        age=25;
        strcpy(add,"pune");
        contact=12345;
        cout<<"Inside parameterless constructor of class Person...!"<<endl;
        //These represent the state of the object p1 of class person.
        
    }

    //parameterized constructor
    person(char nm[10],int ag,char ad[30],int con)
    {
        
        strcpy(name,nm);
        age=ag;
        strcpy(add,ad);
        contact=con;
        cout<<"Inside parameterized constructor of class Person...!"<<endl;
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
       
        person p1;//parameterless constructor will get called .//p1 is an object of class person which will get the space in to the memory    
        //Note:- constructor of class will be called only once in life span of per object at the inception
        person p2("shubham",25,"mumbai",67891);
        p1.display();
        p2.display();

    }
