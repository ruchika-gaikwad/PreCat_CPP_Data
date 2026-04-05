//1>Write a .c file having a employee struct contains
//empID,empName,empSalary,and two function AcceptData and 
//printEmpData . and call these function in main()

//Passing structure to the function using address(pointer)
#include<stdio.h>

typedef struct employee
{
    int emp_id;
    char name[20];
    float salary;
}emp;

void accept_data(emp e1);
void print_data(emp e1);
void accept_by_address(emp*ptr);

int main(){

    emp e1;
    printf("pass by value:\n");
    accept_data(e1);
    print_data(e1);
    

    printf("\n Pass by address :\n");
    accept_by_address(&e1); 
    print_data(e1);
    return 0;
}
    //pass  by value
    void accept_data(emp e1)
    {
        printf("\nEnter a employee deatils:");
        printf("enter the emp id ,name and sal :");
        scanf("%d%s%f",&e1.emp_id,&e1.name,&e1.salary);
    }
    // pass by address
void accept_by_address(emp *ptr)
{
    printf("enter the empid, name and sal :");
    scanf("%d%s%f",&ptr->emp_id,&ptr->name,&ptr->salary);
}

void print_data(emp e1)
{
    printf("employee details :\n");
    printf("%d  %s  %.2f\n",e1.emp_id,e1.name,e1.salary);
}