#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter the number:";
    cin>>n;
    if(n%3==0 || n%5==0)
    {
        cout<<n<<"  number is divide by 3 or 5";
    }
    else{
        cout<<n<<"  number is not divide by 3 or 5";
    }
}