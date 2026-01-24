#include<iostream>
#include<stack>
using namespace std;
//STL-STACK IN C++
//STCK --> FIRST IN & LAST OUT
void print(stack<int> z)
{
    while(!z.empty())
    {
        cout<<" "<<z.top();
        z.pop();
    }
    cout<<endl;
}
int main()
{
    stack<int> a;
    a.push(10);
    a.push(20);
    a.push(30);
    a.push(40);
    a.push(50);
    cout<<"A[0] : "<<a.top()<<endl;
    cout<<"CHECK EMPTY OR NOT : "<<a.empty()<<endl;
    cout<<"A : ";
    print(a);
    a.pop();
    cout<<"AFTER POP : "<<endl<<"A : ";
    print(a);
    return 0;
}
