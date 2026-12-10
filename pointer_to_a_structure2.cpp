#include<iostream>
using namespace std;
struct rectangle
{
    int lenght;
    int breadth;
};
int main()
{
    rectangle *p;
    p=new rectangle;
    p->lenght=20;
    p->breadth=30;
    cout<<p->lenght<<endl<<p->breadth<<endl;
}