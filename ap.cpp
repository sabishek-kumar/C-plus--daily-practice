//AP:1,3,5,7.......upto n term,
#include<iostream>
using namespace std;
int main()
{
    int n;
    // ,an,a=1,d=2;
    cout<<"Enter the number:";
    cin>>n;
    // for(int i=1;i<=n;i++)
    // {
    //      an= 2*n-1;
    // }
    for(int i=1;i<=2*n-1;i+=2)
    {
           cout<<i<<" ";  
    }  
    return 0;
}