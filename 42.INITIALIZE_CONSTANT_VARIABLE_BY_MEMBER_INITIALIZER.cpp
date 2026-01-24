#include<iostream>
using namespace std;
//Initialize const variable using member initilizer
class example
{
private:
    const int x;
public:
    example(int a):x(a) // but we can initialize
    {
        //x=a; //We can't assign const variable
        cout<<"VALUE OF X : "<<x<<endl;
    }
};
int main()
{
    example o(100);
    return 0;
}
