#include<iostream>
using namespace std;
// #define add(a,b) (a+b) //macro
//inline function
//limitation od macro=> 1. macro are not type safe
                        // 2. macro are not used to avoid the program over head
// //Syntax:
// inline return_type functionname(// parameter list){//function body;}

//inline function
//Since add() is inline function compiler copies t
// code from the function definition directly into
//the code of the calling function

inline int add(int a, int b)//as a and b input/argument to the inline are having data type and 
//hence inline funcion is type safe
{
     return a+b;   
}
// We can use the inline function over macros since macros are not type check.
// Inline functions are used for avoiding the time overhead


int main()
{
    int res;
    res=add(10,20);  // when we call the inline function 
    cout<<"res="<<res<<endl;

}


