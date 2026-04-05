//2> Write a .cpp file having a employee struct contains
//empID,empName,empSalary,and two function AcceptData and 
//printEmpData . and call these function in main()

#include<iostream>
using namespace std;

struct employee
{
    int emp_id;
    char empname[20];
    float empsalary;

    void accept_data()
    {
        cout<<" enter the employee id:";
        cin >>emp_id;

        cout<<" enter the employee name:";
        cin >>empname;

        cout<<" Enter the employee salary:";
        cin>> empsalary;


    }

    void print_data()
    {
        cout<<"\n-----Employee details-----"<<endl;
        cout<<"emp_id="<<emp_id<<endl;
        cout << "empname= "<<empname<<endl;
        cout << "empsalary= "<<empsalary<<endl;
    }
};

int main()
{
     employee e1;
     e1.accept_data();
     e1.print_data();

}
