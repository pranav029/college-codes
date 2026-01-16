#include<iostream>
#include<stdio.h>
#define ll long long
using namespace std;
void solve()
{
    ll x,n,k;
    scanf("%lld%lld%lld",&n,&x,&k);
    if(x%k==0 || ((n+1)-x)%k==0)cout<<"Yes"<<endl;
    else cout<<"No"<<endl;
}
int main()
{
    int T;
    cin>>T;
    while(T>0)
    {
        solve();
        T--;
    }
}