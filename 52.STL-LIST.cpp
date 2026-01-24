#include<iostream>
#include<list>
using namespace std;
//STL-LIST IN C++
void print(list<int> z)
{
    for(int x:z)
    {
        cout<<" "<<x;
    }
    cout<<endl;
}
int main()
{
    list<int> a={10,50,30,20,40};
    cout<<"A : ";
    print(a);
    list<int> b;
    b.push_front(200);
    b.push_front(100);
    b.push_back(300);
    cout<<"B : ";
    print(b);
    cout<<"A's FIRST ELEMENT : "<<a.front()<<endl;
    cout<<"A's LAST ELEMENT : "<<a.back()<<endl;
    cout<<"CHECK EMPTY OR NOT : "<<a.empty()<<endl;
    cout<<"BEFORE REVERSE : "<<endl<<"A : ";
    print(a);
    a.reverse();
    cout<<"AFTER REVERSE : "<<endl<<"A : ";
    print(a);
    cout<<"BEFORE SORT : "<<endl<<"A : ";
    print(a);
    a.sort();
    cout<<"AFTER SORT : "<<endl<<"A : ";
    print(a);
    return 0;
}
