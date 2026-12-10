// sum of first n natural number using recursion
#include<iostream>
using namespace std;
//recursion
int sum1 (int n)
{
    if (n==0)
    {
        return 0;
    }
    else{
        return sum1(n-1)+n;

    }
}
//using loop
int sum2(int n)
{
    int sum=0;
    for (int i=1;i<=n;i++)
    {
        sum=sum+i;
    }
    return sum;
}
//using formula
int sum(int n)
{
    int sum;
    sum=n*(n+1)/2;
    return sum;
}
int main()
{
    int r;
    r=sum(3);
    cout<<r;
}