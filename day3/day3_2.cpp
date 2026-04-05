#include<iostream>
using namespace std;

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
        //calling the member function?
        //obj.nameOfmemberFunction();
        p1.accept();////calling the member function
        p1.display();
       
        p1.walk();
        p1.eat();

    }







