#include<iostream>
#include<array>
//STL-ARRAY IN C++
using namespace std;
int main()
{
    array <int,5> a={1,2,3,4,5};
    array <int,5> b={10,20,30,40,50};
    cout<<"SIZE OF A : "<<a.size()<<endl;
    cout<<"AT IN A[3] : "<<a.at(3)<<endl;
    cout<<"CHECK EMPTY OR NOT : "<<a.empty()<<endl;
    cout<<"A's FIRST ELEMENT : "<<a.front()<<endl;
    cout<<"A's LAST ELEMENT : "<<a.back()<<endl;
    cout<<"BEFORE SWAPING : "<<endl;
    cout<<"A : ";
    for(int x:a)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    cout<<"B : ";
    for(int x:b)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    a.swap(b);
    cout<<"AFTER SWAPING : "<<endl;
    cout<<"A : ";
    for(int x:a)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    cout<<"B : ";
    for(int x:b)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    array <int,5> c;
    c.fill(1);
    cout<<"BY FILL FUNCTION : "<<endl<<"C : ";
    for(int x:c)
    {
        cout<<" "<<x;
    }
    return 0;
}
