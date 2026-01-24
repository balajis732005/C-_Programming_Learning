//STRING FUNCTIONS
#include<iostream>
using namespace std;
int main()
{
    string str("WELCOME TO CIT");
    cout<<str<<endl;
    //INPUT AS A STRING
    string a,b;
    cout<<"Enter string without space : ";
    cin>>a;
    cout<<"STRING A : "<<a<<endl;
    fflush(stdin);
    cout<<"Enter string with space : ";
    getline(cin,b);
    cout<<"STRING B : "<<b<<endl;
    //STRING CONCATINATION
    string first="BALAJI S";
    string second="CODER";
    cout<<"CONCATINATION : "<<first+" "+second<<endl;
    string result=first.append(second);
    cout<<"APPEND : "<<result<<endl;
    //STRING ACCESSING
    cout<<"ACCESSING : "<<result[0]<<endl;
    second[0]='S';
    cout<<"CHANGING : "<<second<<endl;
    //INPUT FUNCTIONS
    string c;
    cout<<"Enter a string : ";
    getline(cin,c);
    fflush(stdin);
    c.push_back('S');
    cout<<"PUSH_BACK : "<<c<<endl;
    c.pop_back();
    cout<<"POP_BACK : "<<c<<endl;
    //CAPACITY FUNCTIONS
    string d("CHENNAI INSTITUTE OF TECHNOLOGY");
    cout<<"SIZE : "<<d.size()<<endl;
    cout<<"LENGTH : "<<d.length()<<endl;
    cout<<"MAX_SIZE : "<<d.max_size()<<endl;
    //ITERATING FUNCTIONS
    string e="BALAJI S";
    string::iterator i;
    cout<<"FROM STARTING : "<<endl;
    for(i=e.begin();i<=e.end();i++)
        cout<<*i<<" ";
    string::reverse_iterator j;
    cout<<endl<<"REVERSE ORDER : "<<endl;
    for(j=e.rbegin();j<=e.rend();j++)
        cout<<*j<<" ";
    //MANIPULATING FUNCTION
    string f="BALAJI";
    string g="CODER";
    cout<<endl<<"BEFORE SWAP F : "<<f<<endl;
    cout<<"BEFORE SWAP G : "<<g<<endl;
    f.swap(g);
    cout<<"AFTER SWAP F : "<<f<<endl;
    cout<<"AFTER SWAP G : "<<g<<endl;
    return 0;
}
