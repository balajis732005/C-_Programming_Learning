#include<iostream>
#include<queue>
using namespace std;
//STL-QUEUE IN C++
//QUEUE --> FIRST IN & FIRST OUT
void print(queue<string> z)
{
    while(!z.empty())
    {
        cout<<" "<<z.front();
        z.pop();
    }
    cout<<endl;
}
int main()
{
    queue<string> a;
    a.push("C");
    a.push("C++");
    a.push("JAVA");
    a.push("PYTHON");
    cout<<"CHECK EMPTY OR NOT : "<<a.empty()<<endl;
    cout<<"A : ";
    print(a);
    cout<<"A's FIRST ELEMENT : "<<a.front()<<endl;
    cout<<"A's LAST ELEMENT : "<<a.back()<<endl;
    a.pop();
    cout<<"AFTER POP : "<<endl<<"A : ";
    print(a);
    return 0;
}
