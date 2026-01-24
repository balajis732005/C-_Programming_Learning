#include<iostream>
using namespace std;
/*
    NARROWING CONVERSION PROBLEM:
              To initialize the higer byte of value to lower byte of value by using type conversion
    SOLUTION:
              Use curly braces{} for member initializer , then it will give warning
*/
class base
{
private:
    char x;
public:
    base(int a):x{a} // using curly braces
    {
        cout<<"X : "<<x<<endl;
        cout<<"X : "<<(int)x<<endl;
    }
};
int main()
{
    base o(65); // ascii value of 65 is 'A'
    base h(700); // it will give warning for this statement because it has no ascii value
    return 0;
}
