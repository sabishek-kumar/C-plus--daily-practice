#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter the number";
    cin>>n;
    if(n>99 && n<1000)
    {
        cout<<"number is three digit";
    }
    else
    {
        cout<<"number is not three digit";
    }
}