// tower of honoi problem using recursion
#include<iostream>
using namespace std;
void TOH(int n, int A , int B , int C)
{
    if(n>0)
    {
        TOH(n-1,A,C,B);
        cout<<"Move disk "<<" from rod "<<A<<" to rod "<<C<<endl;
        TOH(n-1,B,A,C);

    }
}
int main()
{
    int n;
    cout<<"Enter number of disks: ";
    cin>>n;
    TOH(n,1,2,3);
    return 0;
}