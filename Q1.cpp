#include<iostream>
using namespace std;
int compatibility(int a, int b);
int main()
{
    int n1,n2;
    cout<<"Enter 2 numbers:";
    cin>>n1>>n2;
    cout<<"Their compatibility score is "<<compatibility(n1,n2)<<endl;
}
int compatibility(int a,int b)
{
    int s=0;
    if((a%2==0)&&(b%2==0))
    s=s+3;
    if(a%2!=0&&(b%2!=0))
    s=s+5;
    if((a%b==0)||(b%a==0))
    s=s+10;
    if((((a-b)/5==0)>0)||(((b-a)/5==0)>0))
    {
        if(a>b)
        s=a/b+7;
        else
        s=b/a+7;
    }
    if((a>50)&&(b>50))
    s=s-4;
return s;
}
