#include<iostream>
#include<cstdlib>
#include<string>
using namespace std;
string login(string username);
int password(int p);
void header();
int main()
{
    header();
    int a,password;
    string username;
    cout<<"1. Login"<<endl;
    cout<<"2. Sign up"<<endl;
    cout<<"3. Exit"<<endl;
    cin>>a;
    if(a==1)
    {
    }
    else if(a==2)
    {}
    else
    exit(0);
}
void header()
{
    cout<<"========================================================="<<endl;
    cout<<"                          ATM                            "<<endl;
    cout<<"========================================================="<<endl;
}
string login(string username)
{
    cout<<" Enter your Username: "<<endl;
    cin>>username;
    return username;
}
int password(int p)
{
    cout<<" Enter your Password: "<<endl;
    cin>>p;
    return p;
}
