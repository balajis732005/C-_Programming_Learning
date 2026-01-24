//FOR EACH LOOP
#include<iostream>
using namespace std;
int main()
{
    int ar[]={65,66,67,68,69,70};
    char ar1[]={65,66,67,68,69,70};
    for(int x:ar)
    {
        cout<<x<<" ";
    }
    cout<<endl;
    for(char x:ar)
    {
        cout<<x<<" ";
    }
    cout<<endl;
    for(auto x:ar1)
    {
        cout<<x<<" ";
    }
    return 0;
}
