//default argument
//4> write a function that has the default values for multiple parameters. 
//Call the function where the parameters will use the default values 
//and where the values will be passed to the function

#include<iostream>
using namespace std;;

void displayInfo(string name= "unknown",int age=20 ,string city ="pune")
{
    cout <<"name:"<<name << ", age :"<<age <<" , city:"<<city <<endl;
}

int main()
{
    // 1️Call using all default values
    displayInfo(); 

    //  Call by passing only one argument
    displayInfo("rahul");

    //  Call by passing 2 argument
    displayInfo("shubham", 25);

    //  Call by passing 3 argument
    displayInfo("yash",27,"mumbai");

    return 0;
}


