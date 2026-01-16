//jai bajrangbali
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
    int n;
    cin>>n;
    string s;
    cin>>s;
    int b=-1,zero=0,sum=0;
    loop(i,n,0)if(s[i]!='0'){
    	b=i;break;
    }
    if(b==-1)b=n;
    else if(b==-1 && s[0]!='0')b++;
     for(int i=n-1;i>=b;i--){
     	if(s[i]=='0'){
     		sum++;zero++;
     	}
     	else {
     		sum+=(s[i]-48)+1;
     	}
     }
     if(zero==n)sum=0;
    cout<<sum<<endl;
}
signed main()
{
    int T;
    cin>>T;
    while(T--)solve();
}


// #include<bits/stdc++.h>
// #define ll long long int
// #define pb push_back
// #define mk make_pair
// #define pr(a,b) pair<a,b>
// #define vec(a) vector<a>
// #define ump unordered_map
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// ll const mod=1e9+7;
// ll find(vec(ll) &par,ll i)
// {
// 	if(par[i]=-1)return i;
// 	return find(par,par[i]);
// }
// ll uno(vec(ll) &par,ll x,ll y)
// {
// 	par[x]=y;
// }
// void solve()
// {
//     ll n;
//     cin>>n;
//     vec(ll) dsu(n+1,-1);
//     vec(ll) g[n+1];
//     loop(i,n,0){
//     	ll k;
//     	cin>>k;
//     	loop(j,k,0){
//     		ll node;
//     		cin>>node;
//     		g[i+1].pb(node);
//     		g[node].pb(i+1);
//     	}
//     }
// }
// signed main()
// {
//     int T;
//     cin>>T;
//     while(T--)solve();
// }

