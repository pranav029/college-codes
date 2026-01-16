#include<iostream>
#include<math.h>
using namespace std;

class large{
    long X;
    long Y;
    public:
    large(long x,long y)
    {
       X=x;
       Y=y;
    }
    long show_large()
    {
        return calc_large(X,Y);
    }
    long calc_large(long x,long y);
    long calc_n(long,long);
    long split(long a,long n,int part);
};

long large::calc_n(long x,long y)
{
    long f=x,n=0,m=0;
    while(f>0)
    {
        f/=10;
        n++;
    }
    f=y;
    while(f>0)
    {
        f/=10;
        m++;
    }
    if(m>n && m%2==0)
    return m;
    else if(m>n && m%2!=0)
    return n;
    else if(n>m && n%2==0)
    return n;
    else
    return m;
}

long large::split(long a,long n,int part)
{
    if(a==0)
      return 0;
      long div=1,r,fi=0,multi=1;
      for(long i=0;i<n;i++)
        div*=10;
    if(!part)
    {
        while(div>1)
       {
           div/=10;
           a/=10;
       }  
       return a; 
    }
    else{
         while(div>1)
         {
             r=a%10;
             fi=fi+(r*multi);
             a/=10;
             multi*=10;
             div/=10;
         }
         return fi;
    }
       
}

long large::calc_large(long x,long y)
{
   long n=calc_n(x,y);
   if(n<=1)
    return x*y;

    long Xl=split(x,n/2,0);
    long Xr=split(x,n/2,1);
    long Yl=split(y,n/2,0);
    long Yr=split(y,n/2,1);
    // cout<<Xl<<" "<<Xr<<" "<<Yl<<" "<<Yr<<endl;
    long p1=calc_large(Xl,Yl);
    long p2=calc_large(Xr,Yr);
    long p3=calc_large(Xl+Xr,Yr+Yl);
    // cout<<p2 + pow(10,n/2)*(p3-p1-p2)+ pow(10,n)*p1<<" ";
    return p2 + pow(10,n/2)*(p3-p1-p2)+ pow(10,n)*p1 ;
}
int main()
{
    long x,y;
    cout<<"Enter two numbers:"<<endl;
    cin>>x>>y;
    large T(x,y);
   cout<<T.show_large();
}