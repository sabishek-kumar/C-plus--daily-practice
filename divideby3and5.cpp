#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter the number:";
    cin>>n;
    if(n%3==0 and n%5==0)
    {
        cout<<n<<"  number is divide by 3 and 5";
    }
    else{
        cout<<n<<"  number is not divide by 3 and 5";
    }
}