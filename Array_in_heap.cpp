#include<iostream>
using namespace std;
int main()
{
    // int A[5]={2,4,5,7,8};
    // int *p;
    // p=new int[5];
    // p[0]=1;
    // p[1]=3;
    // p[2]=5; 
    // p[3]=7;
    // p[4]=9;
    // for(int i=0;i<5;i++)
    // {
    //     cout<<A[i]<<" ";
    // }
    // cout<<endl;
    // for(int i=0;i<5;i++)
    // {
    //     cout<<p[i]<<" ";
    // }
    // return 0;

    // Array size increasesdynamically in heap memory
    int *p,*q;
    p=new int[5];
    p[0]=1;
    p[1]=3;
    p[2]=5;
    p[3]=7;
    p[4]=9;
    q=new int[10];
    for(int i=0;i<5;i++)
    {
        q[i]=p[i];
    }
    delete []p;
    p=q;
    q=NULL;
    for(int i=0;i<5;i++)
    {
        cout<<p[i]<<" ";
    }
}