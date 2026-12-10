#include<iostream>
using namespace std;
int main() {
   float sp,cp;
   cout<<"Enter the cost_price:";
   cin>>cp;
   cout<<"Enter the selling_price:";
   cin>>sp;
   if(sp>cp)
   {
    cout<<"profit";
   }
   else if(sp<cp)
   {
     cout<<"loss";
   }
   else
   {
    cout<<"no profit no loss";
   }

}