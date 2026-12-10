//GP:1,2,4,8,12.......upto n term,
#include<iostream>
using namespace std;
int main()
{
    int n,a=1;
    cout<<"Enter the number:";
    cin>>n;
    for(int i=1;i<=n;i++)
    {
           cout<<a<<" ";  
           a=a*2;
    }
    return 0;
}