#include<iostream>
using namespace std;
struct Array
{
    int A[10];
    int size;
    int lenght;
};
int main()
{
    int A[10]={1,2,3,4,5,6,7,8,9,10};
    for(int i=0;i<10;i++)
    {
        cout<<A[i]<<" ";
    }
}