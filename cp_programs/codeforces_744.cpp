#include<bits/stdc++.h>
#define ll long long int
#define pb push_back
#define mk make_pair
#define pr(a,b) pair<a,b>
#define vec(a) vector<a>
#define ump unordered_map
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
ll const mod=1e9+7;
ll mul(ll a,ll b){
    return ((a%mod)*(b%mod))%mod;
}
void solve()
{
    ll n,x,t;
    cin>>n>>x>>t;
    ll seg=t/x;
    if(n&1){
        n--;
        cout<<(seg-1)*(n-1)+1<<endl;
    }else cout<<(seg)*(n-2)<<endl;
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T;
    cin>>T;
    while(T--)solve();
}
