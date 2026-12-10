//power using recursion
#include<iostream>
using namespace std;
int pow1(int m,int n)
{
 if(n==0)
 {
return 1;
 }
 else{
    return pow1(m,n-1)*m;
 }
 return pow1(m,n);
}
int pow(int m,int n)
{
    if(n==0)
    {
        return 1;
    }
    if(n%2==0)
    {
        return pow(m*m,n/2);
    }
    else{
        return m*pow(m*m,(n-1)/2);
    }
}
int main()
{
    int r;
    r=pow(5,5);
    cout<<r;
}