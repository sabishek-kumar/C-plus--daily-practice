#include<iostream>
using namespace std;
int main(){
    int B[5];
    cout<<"enter the array number:";
    for(int i=0; i<5;i++)
    {
        cin>>B[i];
    }
    for(int j=0; j<5;j++)
    cout<<B[j]+10<<endl;
}