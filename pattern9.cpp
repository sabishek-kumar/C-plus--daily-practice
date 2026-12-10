#include<iostream>
using namespace std;
int main(){
    int n;
  
    cout<<"enter the n number";
    cin>>n;
    // for(int i=1;i<=n;i++)
    // {   int count=i;
    //     for(int j=1;j<=i;j++)
    //     {
    //         cout<<count<<" ";
            
    //         count--;
           
    //     }
    //     cout<<endl;
    // }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<i-j+1<<" ";
        }
        cout<<endl;
    }
}