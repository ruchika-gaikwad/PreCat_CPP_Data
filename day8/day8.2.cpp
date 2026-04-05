#include<iostream>
using namespace std;
//Exception handling
//Exception :- It run time error , which leads to(result into) abnormal
//termination of your program

int main()
{
    try
    {
        cout<<"Hello sunbeam pune"<<endl;
       throw 10;//throwing int exception obj
        //throw 10.23;//throwing double exception obj
        throw 'A';//throwing char exception obj
        cout<<"Hello sunbeam karad"<<endl;
    }
    catch(int ex)
    {
        //exception handling logic
        cout<<"catch(int ex)"<<endl;
        cout<<"error code"<<ex<<endl;
        cout<<"release printer"<<endl;
        cout<<"release memory"<<endl;
        cout<<"release file"<<endl;
    }

    catch(double ex)
    {
         //exception handling logic
        cout<<"catch(double ex)"<<endl;
        cout<<"error code"<<ex<<endl;
        cout<<"release printer"<<endl;
        cout<<"release memory"<<endl;
        cout<<"release file"<<endl;
    }

    catch(...)//generic / default catch block
    {
        //exception handling logic
        cout<<"catch(...)"<<endl;
        cout<<"release printer"<<endl;
        cout<<"release memory"<<endl;
        cout<<"release file"<<endl;

    }
    
}