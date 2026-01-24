#include<iostream>
using namespace std;
/*
   LAMBDA FUNCTION :
     -->It used to define functions within the main function.
     -->It can be defined by 'auto' keyword.
     -->It is only applicable for small operational function.
*/
int main()
{
    auto sum=[](int a,int b)
    {
        return a+b;
    };
    cout<<"SUM : "<<sum(5,7)<<endl;
    return 0;
}
