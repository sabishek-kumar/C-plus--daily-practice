#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int *p;
    p=&n;
    cout<<"print the number:"<<*p<<endl;
    cout<<"address of number:"<<p<<endl;
}