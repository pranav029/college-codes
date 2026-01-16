#include<bits/stdc++.h>
#define ll long long int
#define loop(i,n,a) for(int i=a;i<n;i++)
#define pb push_back
using namespace std;
const int size=2e5;
ll sum[size],n,par[size][20];
ll in[size],out[size];
int level[size]={0};
bool vis[size];
void dfs1(int a,int p,vector<int> g[])
{
	par[a][0]=p;
	vis[a]=true;
	in[a]=0;
	sum[a]=1;
	for(auto x:g[a]){
		// if(x==p)continue;
		if(vis[x])continue;
		dfs1(x,a,g);
		sum[a]+=sum[x];
		in[a]+=in[x]+sum[x];
	}
}
void dfs2(int a,int p,vector<int> g[])
{
    for(int i=1;i<20;i++)
        par[a][i]=par[par[a][i-1]][i-1];
	for(auto x:g[a])
	{
		if(x==p)continue;
        level[x]=level[a]+1;
		out[x]=in[a]-(in[x]+sum[x])+(n-sum[x])+out[a];
        dfs2(x,a,g);
	}
}
int lca(int a,int b)
{
    if(level[a]<level[b])swap(a,b);
    for(int i=19;i>=0;i--){
    	if(level[a]-(1<<i)>=level[b])
    		a=par[a][i];
    } 
    if(a==b)return a;
    for(int i=19;i>=0;i--){
    	if(par[a][i]!=par[b][i])
    	{
    		a=par[a][i];
    		b=par[b][i];
    	}
    }
    return par[a][0];
}
void solve()
{
    int q;
    cin>>n>>q;
    memset(in,0,n+10);
    memset(out,0,n+10);
    memset(level,0,n+10);
    memset(sum,0,n+10);
    loop(i,n+10,0){
        loop(j,21,0){
            par[i][j]=0;
        }
    }
    vector<int> g[n+1];
    loop(i,n,1){
    	int a,b;
    	cin>>a>>b;
    	g[a].pb(b);
    	g[b].pb(a);
    }
    memset(vis,false,n+1);
    dfs1(1,1,g);
    dfs2(1,1,g);
    ll tot[n+1];
    loop(i,n+2,1)tot[i]=in[i]+out[i];
    // loop(i,9,1)cout<<out[i]<<" "<<in[i]<<" "<<sum[i]<<endl ;
    // cout<<2e5<<" "<<2e+5<<endl;
    while(q--)
    {
    	int a,b;
    	cin>>a>>b;
        if(level[a]<level[b])swap(a,b);
    	ll dist=level[a]+level[b]-2*level[lca(a,b)];
    	ll brk=(dist-1)/2;
        ll dist1=(dist-1)/2;
        ll dist2=dist-(dist-1)/2-1;
        ll pt=a;
        for(int i=19;i>=0;i--){
            if(brk-(1<<i)>=0)
            {
                brk-=(1<<i);
                pt=par[pt][i];
            }
        }
        // ll ans=out[a]-in[pt]-sum[pt]-dist1*sum[pt];
        // ans+=out[b]-(in[par[pt][0]]-in[pt]-sum[pt])-dist2*(n-sum[pt])-(n-sum[pt]);
        // ans+=in[a]+in[b];
        ll ans=tot[a]-(in[pt]+(dist2+1)*sum[pt]);
        ans+=tot[b]-(tot[par[pt][0]]-(in[pt]+sum[pt])+(dist1+1)*(n-sum[pt]));
        cout<<ans<<endl;
    }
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