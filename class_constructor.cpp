#include<iostream>
using namespace std;
class rectangle
{
    private:
          int length;
          int breadth;
    public : rectangle(int l,int b)
       {
        length=l;
        breadth=b;
       }
       public : int area()
       {
        return length*breadth;
       }
       public : void changelength(int n)
       {
        length=n;
        cout<<length<<endl;
       }
};
int main()
{
    rectangle r=  rectangle(10,15);
    cout<<r.area()<<endl;
      r.changelength(20);
}