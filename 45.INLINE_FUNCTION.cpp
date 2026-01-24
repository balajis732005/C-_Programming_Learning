#include<iostream>
using namespace std;
/*
   INLINE FUCTION :
      -->It is used reduce the time and space consumption of normal function,If that function is called many time.
      -->But , it is only applicable for simple functions(without looping).
*/
inline int cube(int a)
{
    int c=a*a*a;
    return c;
}
int main()
{
    int x=2;
    cout<<"CUBE : "<<cube(x)<<endl;
    return 0;
}
