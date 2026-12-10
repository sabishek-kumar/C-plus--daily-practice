//factorial of a number using recursion
#include<iostream>
using namespace std;
int fact1(int n)
{
    if(n==0)
    {
        return 1;

    }
    else
    {
      return fact1(n-1)*n;
    }
}
//using loop
int fact(int n)
{
    int fact=1;
    for(int i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    return fact;
}
int main()
{
    int r;
    r=fact(5);
    cout<<r<<endl;
}