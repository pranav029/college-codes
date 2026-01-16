#include<iostream>
using namespace std;

class power{
    int x;
    int n;
    public:
    power(int X,int N)
    {
        x=X;
        n=N;
    }
    int cal_power()
    {
        return calc(x,n);
    }
    int calc(int,int);
};

int power::calc(int x,int n)
{
    if(n==1)
      return x;
    if(n==0)
      return 1;
     if(n%2==0)
       return calc(x,n/2)*calc(x,n/2);
     else
       return x* calc(x,n-1);     
}

int main()
{
   cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
    int x,n;
    cout<<"Enter the number:"<<endl;
    cin>>x;
    cout<<"Enter the power: "<<endl;
    cin>>n;
    power T(x,n);
    cout<<"Power of the number is : "<<T.cal_power();
}