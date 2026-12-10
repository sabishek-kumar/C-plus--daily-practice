//AP:1,4,7,10.......upto n term,
#include<iostream>
using namespace std;
int main()
{
    int n;
    // ,an,a=1,d=2;
    cout<<"Enter the number:";
    cin>>n;
    for(int i=1;i<=3*n+1;i+=3)
    {
           cout<<i<<" ";  
    }
      
    return 0;
}