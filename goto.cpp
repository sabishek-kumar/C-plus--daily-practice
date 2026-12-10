#include<iostream>
using namespace std;
int main(){
    const int n=100;
    double sum= 0.0;
    int x=1;
    repeat: sum+= 1.0/x++;
    if(x<=n)  goto repeat;
    cout<<"the sum of the first "<<n<<" terms is: "<<sum<<endl;
}