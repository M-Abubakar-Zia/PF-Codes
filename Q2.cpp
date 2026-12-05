#include<iostream>
using namespace std;
int main()
{
    int stu=0,l=0,n1=0,n2=0;
    for(int i=1;i<=6;i++)
    {
    cout<<"Enter the number of students in class:"<<endl;
    cin>>stu;
    cout<<"Enter the number of lights ON in class"<<endl;
    cin>>l;
    if(((stu==0)&(l==0))||((stu<15)&&(l<3))||(((stu>15)&&(stu<30))&&(l<=4))||((stu>30)&&(l==6)))
    {
        cout<<"Acceptable"<<endl;
        n1++;
    }
    else
    {
        cout<<"Not Acceptable"<<endl;
        n2++;
    }
    }
cout<<" For Total: "<<endl;
cout<<" Total Acceptable periods= "<<n1<<endl;
cout<<" Total Unnecessary lights used= "<<n2<<endl;
}