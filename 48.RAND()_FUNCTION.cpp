#include<iostream>
using namespace std;
//RAND() --> To generate random numbers for gaming
void random()
{
    int r;
    for(int i=0;i<10;i++)
    {
        r=rand()%10;
        cout<<r<<endl;
    }
}
int main()
{
    random();
    return 0;
}
