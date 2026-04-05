//namespace=> it is used to group the elements logically
#include<stdio.h>
namespace ns1
{
    int num1=10;// elemnt of namespace
    int num2=20;// elemnt of namespace

    void hi()
    {
        printf("\n hi students...!");
    }
    //element of namespace ns1
    namespace nesNs //nasted namespace=>namespace within namespace 
    {
        int num1=30;//element of nested namespace

    }
}

namespace ns2
{
    int num1=40;

}

int num1=50;// global
int main()
{
    num1=50;
    printf("\n num1= %d",num1);
    //Q. how to access an element of namespace
    //ans. nameofNamespace::element
    printf("\n ns1 num1= %d",ns1::num1);//access an element of namespace
    printf("\n ns1 num2= %d",ns1::num2);//access an element of namespace
    ns1::hi;//calling a function which is an element of namespace called ns1

    //How to access an element fo nested namespace?
    printf("\n nested namespace ele num1=%d",ns1::nesNs::num1);

    printf("\n ns2 num1= %d",ns2::num1);

     //Q. How to access an element of global namespace?
    printf("\n global namespace num1 =%d",::num1);


}
    
