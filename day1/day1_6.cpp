#include<stdio.h>
// Language don’t provide security for data.
    //C++ struct
    struct  time
{
    private:
    /* elements/ members of struct */
    int hr; // data member 
    int min; // data member 
    int sec; // data member 
    public:
    //member function of struct time
    void display()
    {
        printf("\n time %d:%d:%d",hr, min, sec);//accessing an elements of struct time out side the struct
    }
};

int main()
{
    struct time t1;
    
    t1.display(); // calling the member function of struct time
    //printf("\n hr=%d",t1.hr);//10 => acceessing the valu of datamembwer of 
    //struct out side the struct

}