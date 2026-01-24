#include<iostream>
#include<vector>
using namespace std;
//STL-VECTOR IN C++
int main()
{
    vector <int> a;
    cout<<"CAPACITY OF A : "<<a.capacity()<<endl;
    a.push_back(1);
    cout<<"CAPACITY OF A : "<<a.capacity()<<endl;
    a.push_back(2);
    cout<<"CAPACITY OF A : "<<a.capacity()<<endl;
    a.push_back(3);
    cout<<"CAPACITY OF A : "<<a.capacity()<<endl;
    a.push_back(4);
    cout<<"CAPACITY OF A : "<<a.capacity()<<endl;
    a.push_back(5);
    cout<<"CAPACITY OF A : "<<a.capacity()<<endl;
    a.push_back(6);
    cout<<"CAPACITY OF A : "<<a.capacity()<<endl;
    cout<<"SIZE OF A : "<<a.size()<<endl;
    cout<<"A[3] : "<<a.at(3)<<endl;
    cout<<"A's FIRST ELEMENT : "<<a.front()<<endl;
    cout<<"A's LAST ELEMENT : "<<a.back()<<endl;
    cout<<"A : ";
    for(int x:a)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    a.pop_back();
    cout<<"AFTER POP_BACK : "<<endl<<"A : ";
    for(int x:a)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    cout<<"BEFORE CLAER SIZE OF A : "<<a.size()<<endl;
    a.clear();
    cout<<"AFTER CLAER SIZE OF A : "<<a.size()<<endl;
    vector <int> b(5,10);
    cout<<"BY B(5,10) : "<<endl<<"B : ";
    for(int x:b)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    vector <int> c(b);
    cout<<"COPY B TO C BY C(B) : "<<endl<<"C : ";
    for(auto i=c.begin();i!=c.end();i++)
    {
        cout<<" "<<*i;
    }
    cout<<endl;
    vector <int> d(5,20);
    cout<<"BEFORE SWAPING : "<<endl;
    cout<<"C : ";
    for(int x:c)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    cout<<"D : ";
    for(int x:d)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    c.swap(d);
    cout<<"AFTER SWAPING : "<<endl;
    cout<<"C : ";
    for(int x:c)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    cout<<"D : ";
    for(int x:d)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    return 0;
}

