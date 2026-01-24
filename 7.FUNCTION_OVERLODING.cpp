#include<iostream>
using namespace std;
//FUNCTION OVERLOADING --> SAME FUNCTION NAME WITH DIFFERENT ARGUMENTS
int sum(int a,int b)
{
    return a+b;
}
int sum(int a,int b,int c)
{
    return a+b+c;
}
float sum(float a,float b)
{
    return a+b;
}
int main()
{
    cout<<"TOT : "<<sum(10,20)<<endl;
    cout<<"TOT : "<<sum(10,20,30)<<endl;
    cout<<"TOT : "<<sum(10.25f,20.25f)<<endl;
    return 0;
}
