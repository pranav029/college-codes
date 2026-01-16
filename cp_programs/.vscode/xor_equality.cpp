#include<iostream>
#include<cmath>
#define ll long long 
using namespace std;
ll t=1000000007;
ll calc_power(ll x,ll y)
{
    if(y<=0)return 1;
    if(y==1)return x;
    if(y%2==0)
    {
        ll temp=calc_power(x,y/2);
        return (temp*temp)%t;
    }
    else{
        ll temp=calc_power(x,(y-1)/2);
        return (x*temp*temp)%t;
    }
}
void solve()
{
    long long N;
    cin>>N;
    long long f=calc_power(2,N-1);
    cout<<f%t<<endl;
}
int main()
{
    long T;
    cin>>T;
    while(T>0)
    {
        solve();
        T--;
    }
}