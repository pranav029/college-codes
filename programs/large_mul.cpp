#include<iostream>
#include<math.h>
#define long long long
using namespace std;
long split(long x,long n,int part)
{
    if(!part)
    {
        return x/(long)pow(10,n);
    }
    else
    {
        return x%(long)pow(10,n);
    }
}
long calc_large(long x,long y,long n)
{
    if(n<=1)return x*y;
    long Xl=split(x,n/2,0);
    long Xr=split(x,n/2,1);
    long Yl=split(y,n/2,0);
    long Yr=split(y,n/2,1);
    // cout<<Xl<<" "<<Xr<<" "<<Yl<<" "<<Yr<<endl;
    long p1=calc_large(Xl,Yl,n/2);
    long p2=calc_large(Xr,Yr,n/2);
    long p3=calc_large(Xl+Xr,Yr+Yl,n/2);
    // cout<<p2 + pow(10,n/2)*(p3-p1-p2)+ pow(10,n)*p1<<" ";
    return p2 + pow(10,n/2)*(p3-p1-p2)+ pow(10,n)*p1 ;

}
long long_mul(long a,long b)
{
    int c1=0,c2=0;
    long x=a,y=b;
    while(x>0)
    {
        x/=10;
        c1++;
    }
     while(y>0)
     {
        y/=10;
         c2++;
     }
    int c=c1>c2?c1:c2;
    int i=2,j=1;
    while(c>i)i=(long)pow(2,++j);
    a*=(long)pow(10,i-c1);
    b*=(long)pow(10,i-c2);
    return calc_large(a,b,i)/(long)pow(10,(2*i)-c1-c2);
}
int main()
{
    cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
   long a,b;
   cout<<"Enter two numbers:\n";
   cin>>a>>b;
   cout<<long_mul(a,b);
}