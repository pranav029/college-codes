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
    int n,m;
    cin>>n>>m;
    vec(int) arr(m);
    loop(i,m,0)cin>>arr[i];
    sort(arr.begin(),arr.end());
    int diff=arr[n-1]-arr[0];
    for(int i=1;i<=m-n;i++){diff=min(diff,arr[i+(n-1)]-arr[i]);}
    cout<<diff<<endl;
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T=1;
    // cin>>T;
    while(T--)solve();
}

