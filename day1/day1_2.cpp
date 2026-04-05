#include<stdio.h>

struct time
{
    int hr;
    int min;
    int sec;
};

void display(struct time t1)
{
    printf("\nTime %d:%d:%d",t1.hr , t1.min , t1.sec);
}

int main(){

    struct time t1={10,15,30};
    display(t1);
}