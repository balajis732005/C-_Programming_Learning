#include<iostream>
#include<deque>
using namespace std;
//STL-DEQUE IN C++
int main()
{
    deque <int> a={20};
    a.push_front(10);
    a.push_back(30);
    cout<<"A : ";
    for(int x:a)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    cout<<"SIZE OF A : "<<a.size()<<endl;
    cout<<"CHECK EMPTY OR NOT : "<<a.empty()<<endl;
    cout<<"AT IN A[2] : "<<a.at(2)<<endl;
    cout<<"A's FIRST ELEMENT : "<<a.front()<<endl;
    cout<<"A's LAST ELEMENT : "<<a.back()<<endl;
    cout<<"BEFORE FRONT AND BACK POP : "<<endl<<"A : ";
    for(int x:a)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    a.pop_front();
    a.pop_back();
    cout<<"AFTER FRONT AND BACK POP : "<<endl<<"A : ";
    for(int x:a)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    return 0;
}
