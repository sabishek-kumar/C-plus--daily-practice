//taylor series expansion of e^x
#include<iostream>
using namespace std;
double e1(int x,int n)
{
    static double p=1,f=1;
    double r;
    if(n==0)
    {
        return 1;
    }
    else{
        r=e1(x,n-1);
        p=p*x;
        f=f*n;
        return r+p/f;
    }
}
//horner rule for solving taylor series
double e(int x, int n)
{
    static double s=1;
    if(n==0)
    {
        return s;
    }
    else{
        s=1+x*s/n;
        return e(x,n-1);
    }
}
//iterative approach
double et(int x,int n)
{
    double s=1;
    double p=1;
    double f=1;
    for(int i=1;i<=n;i++)
    {
        p=p*x;
        f=f*i;
        s=s+p/f;
    }
    return s;
}
int main()
{
    cout<<et(1,10)<<endl;
}