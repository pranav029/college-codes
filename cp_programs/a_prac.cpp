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
    ll a,b,c;
    cin>>a>>b>>c;
    ll ans=a+(b*2)+(c*3);
    if(ans&1)cout<<1<<endl;
    else cout<<0<<endl;
}
signed main()
{
   ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T;
    cin>>T;
    while(T--)solve();
}