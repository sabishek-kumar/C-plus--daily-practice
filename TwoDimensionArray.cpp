#include<iostream>
using namespace std;
int main()
{
    // int A[3][4]={{1,2,3,4},{2,5,8,4},{6,8,7,3}};
    // for(int i=0;i<3;i++)
    // {
    //     for(int j=0;j<4;j++)
    //     {
    //         cout<<A[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    // int *A[3];
    // A[0]=new int[4];
    // A[1]=new int[4];        
    // A[2]=new int[4];
    // A[0][0]=1;A[0][1]=2;A[0][2]=3;A[0][3]=4;
    // A[1][0]=2;A[1][1]=5;A[1][2]=8;A[1][3]=4;
    // A[2][0]=6;A[2][1]=8;A[2][2]=7;A[2][3]=3;
    // for(int i=0;i<3;i++)
    // {
    //     for(int j=0;j<4;j++)
    //     {
    //         cout<<A[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    int **A;
    A=new int *[3];
    A[0]=new int[4];
    A[1]=new int[4];        
    A[2]=new int[4];
    A[0][0]=1;A[0][1]=2;A[0][2]=3;A[0][3]=4;
    A[1][0]=2;A[1][1]=5;A[1][2]=8;A[1][3]=4;
    A[2][0]=6;A[2][1]=8;A[2][2]=7;A[2][3]=3;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            cout<<A[i][j]<<" ";
        }
        cout<<endl;
    }   
}