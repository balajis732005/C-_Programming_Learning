#include<iostream>
using namespace std;
int main()
{
    int a,b;
    float c,d;
    char e;
    string s;
    cout<<"Enter a string with space : ";
    getline(cin,s);//cin can't accept space so use getline function
    cout<<"STRING : "<<s<<endl;
    cout<<"Enter two integers : ";
    cin>>a>>b;
    cout<<"TOTAL OF INTEGERS: "<<a+b<<endl;
    cout<<"Enter a character : ";
    cin>>e;
    cout<<"CHARACTER : "<<e<<endl;
    cout<<"Enter two float values : ";
    cin>>c>>d;
    cout<<"TOTAL OF FLOATS : "<<c+d<<endl;
    return 0;
}
