#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a Number:"<<endl;
    cin>>n;
    for (int i=1;i<=n;i++)
    {
        for (int o=1;o<=n;o++)
        {
            if(o==i)
            cout<<o;
            cout<<"+";
        }
        cout<<endl;
    }

}