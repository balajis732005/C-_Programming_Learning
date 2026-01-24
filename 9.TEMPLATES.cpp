#include<iostream>
using namespace std;
//TEMPLATES IN c++
template <class B>
void swapping(B &a, B &b)
{
    B t;
    t=a;
    a=b;
    b=t;
}
int main()
{
    int a=10,b=20;
    char x='A',y='B';
    float p=20.5,q=30.5;
    string m="BALAJI",n="CODE";
    cout<<"INTEGER : "<<endl;
    cout<<"\tBEFORE SWAP --> A : "<<a<<"| B : "<<b<<endl;
    swapping(a,b);
    cout<<"\tAFTER SWAP --> A : "<<a<<"| B : "<<b<<endl;
    cout<<"CHARACTER : "<<endl;
    cout<<"\tBEFORE SWAP --> X : "<<x<<"| Y : "<<y<<endl;
    swapping(x,y);
    cout<<"\tAFTER SWAP --> X : "<<x<<"| Y : "<<y<<endl;
    cout<<"FLAOT : "<<endl;
    cout<<"\tBEFORE SWAP --> P : "<<p<<"| Q : "<<q<<endl;
    swapping(p,q);
    cout<<"\tAFTER SWAP --> P : "<<p<<"| Q : "<<q<<endl;
    cout<<"STRING : "<<endl;
    cout<<"\tBEFORE SWAP --> M : "<<m<<"| N : "<<n<<endl;
    swapping(m,n);
    cout<<"\tAFTER SWAP --> M : "<<m<<"| N : "<<n<<endl;
    return 0;
}
