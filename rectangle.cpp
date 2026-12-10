#include<iostream>
using namespace std;
int main()
 {

     int l,b,a,p;
     cout<<"Enter the length:";
     cin>>l;
     cout<<"enter the breadth:";
     cin>>b;
     a=l*b;
     p=2*(l+b);
     cout<<"area of rectangle:"<<a<<endl;
     cout<<"perimeter of rectangle:"<<p<<endl;
     if(a>p)
     {
        cout<<"area is greater ";
     }
     else
     {
        cout<<"perimeter is greater";
     }



}