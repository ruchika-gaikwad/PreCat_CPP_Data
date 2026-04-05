#include<iostream>
using namespace std;

//default argument=> if one or more of the inputs are missing then default argument valu
// will be used
//you should provide default value from right to left 
//if defalut value and argument both are provided then priority will be given to the argument passed by
    //      11         22 ,      0        0
//          10        20        30
void sum(int n1,int n2,int n3=0,int n4=0)
{
    cout<<"sum="<<n1+n2+n3+n4<<endl;


}

int main()
{
    // sum(10,20,30,40,50);//too many arguments in function call
    //  sum(10,20,30);//too few arguments in function call
    //when 1 input is missing
    sum(10,20,50);
      // when 2 input are missing?
    sum(50,60);
    return 0;
}