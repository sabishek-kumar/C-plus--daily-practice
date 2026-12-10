//combination of n elements taken r at a time using recursion
#include<iostream>
using namespace std;
int fact(int n)
{
    if(n==0|| n==1)
    {
        return 1;
    }
    else{
        return n*fact(n-1);
    }
}
int C(int n, int r)
{
   if(r==0|| n==r)
   {
    return 1;
   }
   else{
    int r=C(n-1,r-1)+C(n-1,r);
    return r;
   }
}
int nmain()
{
    cout<<C(5,1);
}