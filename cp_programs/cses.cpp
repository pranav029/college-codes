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
void solve()
{
    ll n,x;
    cin>>n>>x;
    vec(ll) arr(n);
    loop(i,n,0)cin>>arr[i];
    ll dp[x+1];
    for(ll i=0;i<x+1;i++)dp[i]=INT_MAX;
    dp[0]=0;
    for(ll i=1;i<n+1;i++){
        for(ll j=0;j<x+1;j++){
            if(arr[i-1]<=j)
                dp[j]=min(1+dp[j-arr[i-1]],dp[j]);
             // else dp[j]=dp[j];
        }
    }
    if(dp[x]==INT_MAX)cout<<-1<<endl;
    else cout<<dp[x]<<endl;
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T=1;
    // cin>>T;
    while(T--)solve();
}




