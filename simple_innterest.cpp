#include<iostream>
using namespace std;
int main() {
    float p,r,t,si;
    cout<<"enter the principle ammount: ";
    cin>>p;
    cout<<"enter the rate:";
    cin>>r;
    cout<<"enter the time:";
    cin>>t;
    si=(p*r*t)/100;
    cout<<"simple interest:"<<si;
}