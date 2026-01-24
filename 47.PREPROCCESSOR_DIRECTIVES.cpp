#include<iostream>
#define PI 3.14
#define rectangle(l,b)(l*b)
#define createstring(s) #s
#define concat(a,b) a##b
using namespace std;
int main()
{
    int r=2;
    cout<<"AREA OF CIRCLE : "<<PI*r*r<<endl;
    int length=20,breadth=40;
    cout<<"AREA OF RECTANGLE : "<<rectangle(length,breadth)<<endl;
    cout<<"NEW STRING : "<<createstring(BALAJI)<<endl;
    int ab=100;
    cout<<"CONCATINATE SAME VARIABLE : "<<concat(a,b)<<endl;
    //INBULIT FUNCTIONS
    cout<<"LINE : "<<__LINE__<<endl;
    cout<<"FILE : "<<__FILE__<<endl;
    cout<<"TIME : "<<__TIME__<<endl;
    cout<<"DATE : "<<__DATE__<<endl;
    cout<<"C++ VERSION : "<<__cplusplus<<endl;
    return 0;
}
