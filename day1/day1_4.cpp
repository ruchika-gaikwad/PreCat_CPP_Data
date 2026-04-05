#include<stdio.h>

int main()
{
    typedef unsigned int ui;//typedef to give some other name to data type unsigned int 

    //Q . Give some other name to the variable
    //reference=> it is some other name given to the  variable


        int num1=20;
        int & refnum1=num1;// refnum1 it is some other name given to the  variable 
       
        printf("refnum1= %d",refnum1);

        refnum1= 30;
        printf("\n num1= %d",num1);
        int * ptr1=&num1;

        int num2=50;
        ptr1= &num2;
        refnum1= num2;// value within num2 willbe assignede for refnum1 location
        printf("\nrefnum1= %d",refnum1);

    
   
}