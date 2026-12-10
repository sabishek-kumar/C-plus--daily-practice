#include<iostream>
using namespace std;
int add (int a,int b)
{
    int c;
    c=a+b;
    return c;

}
int main()
{
    int sum;
    sum=add(25,35);
    cout<<"sum of two number:"<<sum<<endl;
}