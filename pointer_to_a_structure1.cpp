#include<iostream>
using namespace std;
struct rectangle
{
    int lenght;
    int breadth;
};
int main()
{
    rectangle r={10,20};
    rectangle *p=&r;
    cout<<p->lenght<<endl<<p->breadth<<endl;
}