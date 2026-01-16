// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// ll gcd(ll a, ll b)
// {
//     while(b){
//     	int temp=a;
//     	a=b;
//     	b=temp%b;
//     }
//     return a; 
// }
// void solve()
// {
// 	int n;
// 	cin>>n;
// 	ll a[n],p[n],b[n],sum=0;
// 	loop(i,n,0){
// 		cin>>a[i];
// 		sum+=a[i];
// 	}
// 	sort(a,a+n);
// 	p[0]=a[0];
// 	b[n-1]=a[n-1];
// 	loop(i,n,1){
//        p[i]=gcd(p[i-1],a[i]);
// 	}
// 	for(int i=n-2;i>=0;i--)b[i]=gcd(b[i+1],a[i]);
// 	ll mini=LLONG_MAX;
// 	loop(i,n,0){
//          ll local=sum-a[i]+gcd(p[i-1],b[i+1]);
//          local/=gcd(p[i-1],b[i+1]);
//          mini=min(mini,local);
// 	}
// 	cout<<mini<<endl;
// }
// int main()
// {
//     int T;
//     cin>>T;
//     while(T>0)
//     {
//         solve();
//         T--;
//     }
// }


// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     int n,k;
//     cin>>n>>k;
//     ll a[n];
//     loop(i,n,0)cin>>a[i];
//     int cnt[32];
//     memset(cnt,0,sizeof(cnt));
//     loop(i,32,0){
//     	loop(j,n,0){
//     		if(a[j]&(1<<i))cnt[i]++;
//     	}
//     }
//     int mini=0;
//     loop(i,32,0){
//     	if(!cnt[i])continue;
//     	// if(cnt[i]<k)mini+=1;
//     	// else{
//     	// 	int temp=cnt[i]/k;
//     	// 	temp+=cnt[i]%k;
//     	// 	mini+=temp;
//     	// }
//     	mini+=ceil(cnt[i]/(float)k);
//     }
//     cout<<mini<<endl;
// }
// int main()
// {
//     int T;
//     cin>>T;
//     while(T>0)
//     {
//         solve();
//         T--;
//     }
// }

// #include<bits/stdc++.h>
// #define ll long long int
// #define pb push_back
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// // int size=1e+5;
// int par[100009][20];
// int level[100009];
// bool vis[100009];
// void dfs(int a,int p,vector<int> g[])
// {
//     par[a][0]=p;
//     for(int i=1;i<20;i++)
//         par[a][i]=par[par[a][i-1]][i-1];
//     vis[a]=true;
//     for(auto x:g[a]){
//         // if(x==p)continue;
//         if(vis[x])continue;
//         dfs(x,a,g);
//     }
// }
// int lca(int a,int b)
// {
//     if(level[a]<level[b])swap(a,b);
//     for(int i=19;i>=0;i--){
//         if(level[a]-(1<<i)>=level[b])
//             a=par[a][i];
//     } 
//     if(a==b)return a;
//     for(int i=19;i>=0;i--){
//         if(par[a][i]!=par[b][i])
//         {
//             a=par[a][i];
//             b=par[b][i];
//         }
//     }
//     return par[a][0];
// }
// void solve()
// {
//     int n;
//     cin>>n;
//     vector<int> g[n+1];
//     loop(i,n,1){
//         int u,v;
//         cin>>u>>v;
//         g[u].pb(v);
//         g[v].pb(u);
//     }
//     memset(level,0,n+10);
//     memset(vis,false,n+10);
//     loop(i,n+10,1){
//         loop(j,20,0){
//             par[i][j]=0;
//         }
//     }
//     dfs(1,1,g);
//     int q;
//     cin>>q;
//     int hg=(int)ceil(log2(n));
//     while(q--)
//     {
//         int k;
//         cin>>k;
//         int prt[100009];
//         vector<int> nodes;
//         unordered_map<int,int> map,track;
//         loop(i,k,0){
//             int in;
//             cin>>in;
//             nodes.pb(in);
//             track[in]++;
//         }
//         bool exts[100009];
//         memset(exts,false,n+10);
//         for(auto x:nodes){
//            if(exts[x])continue;
//             for(int i=0;i<hg-level[x];i++){
//                 int v=x;
//                 for(int j=0;j<20;j++){
//                      if(i&(1<<j)){
//                          v=par[v][j];
//                          if(track.find(v)!=track.end())
//                     {
//                         // cout<<x<<" "<<v<<endl;
//                         map[v]++;
//                         exts[v]=true;
//                     }
//                  }
//                 }

//             }
//         }
//         int c=0;
//         unordered_map<int,int>::iterator it;
//         for(it=map.begin();it!=map.end();it++)
//         {
//             if(it->second>1)c++;
//         }
//         // int prev=nodes[0];
//         // loop(i,nodes.size(),1){
//         //    int temp=prev;
//         //    prev=lca(nodes[i],prev);
//         //    prt[temp]=prev;
//         //    prt[nodes[i]]=prev;
//         // }
//         // int c=0;
//         // for(auto x:nodes){
//         //     cout<<x<<" "<<prt[x]<<endl;
//         //      map[prt[x]]++;
//         //     if(map[prt[x]]>1)c++;
//         //     if(c>1)break;
//         // }
//         if(c==0)cout<<"YES"<<endl;
//         else cout<<"NO"<<endl;
//     }
// }
// int main()
// {
//     int T;
//     cin>>T;
//     while(T>0)
//     {
//         solve();
//         T--;
//     }
// }


// #include<bits/stdc++.h>
// #define ll long long int
// #define pb push_back
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// int level[100009];
// bool vis[100009];
// int par[100009];
// void dfs(int a,int p,vector<int> g[])
// {
//     vis[a]=true;
//     for(auto x:g[a]){
//         // if(x==p)continue;
//         if(vis[x])continue;
//         level[x]=level[a]+1;
//         dfs(x,a,g);
//     }
// }
// void dfs2(int a,int p,vector<int> g[],unordered_map<int,int> mp,int *path)
// {
//     if(mp.find(a)!=mp.end() && a!=p){
//         path[p]++;
//         vis[a]=true;
//     }
//     for(auto x:g[a]){
//         if(x==p)continue;
//         dfs2(x,a,g,mp,path);
//         if(path[x] && !vis[x])path[a]++;
//     }
// }
// void solve()
// {
//     int n;
//     cin>>n;
//     vector<int> g[n+1];
//     loop(i,n,1){
//         int u,v;
//         scanf("%d%d",&u,&v);
//         g[u].pb(v);
//         g[v].pb(u);
//     }
//     memset(vis,false,n+1);
//     memset(level,0,n+1);
//     dfs(1,1,g);
//     int q;
//     cin>>q;
//     while(q--)
//     {
//         int k;
//         cin>>k;
//         // int nodes[k];
//         unordered_map<int,int> map;
//         int depth;
//         int dep_node;
//         loop(i,k,0){
//             int in;
//             scanf("%d",&in);
//             // nodes[i]=in;
//             map[in]++;
//             if(i==0){
//                 depth=level[in];
//                 dep_node=in;
//             }
//             else{
//                 if(depth<level[in]){
//                     depth=level[in];
//                     dep_node=in;
//                 }
//             }
//         }
//         memset(vis,false,n+1);
//         // for(auto x:nodes){
//         //     if(depth<level[x]){
//         //         depth=level[x];
//         //         dep_node=x;
//         //     }
//         // }
//         int *path=new int[n+1];
//         loop(i,n+1,1)path[i]=0;
//         dfs2(dep_node,dep_node,g,map,path);
//         bool valid=true;
//         for(int i=1;i<=n;i++){
//             if(path[i]>1){
//                 valid=false;
//                 break;
//             }
//         }
//         if(valid)cout<<"YES\n";
//         else cout<<"NO\n";
//     }

// }
// int main()
// {
// // ios_base::sync_with_stdio(false); 
// // cin.tie(NULL) ;
//     int T;
//     cin>>T;
//     while(T>0)
//     {
//         solve();
//         T--;
//     }
// }

// #include<bits/stdc++.h>
// #define ll long long int
// #define pb push_back
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// int level[100009];
// bool vis[100009];
// int par[100009];
// void dfs(int a,int p,vector<int> g[])
// {
//     // vis[a]=true;
//     par[a]=p;
//     for(auto x:g[a]){
//         if(x==p)continue;
//         // if(vis[x])continue;
//         level[x]=level[a]+1;
//         dfs(x,a,g);
//     }
// }
// void solve()
// {
//     int n;
//     cin>>n;
//     vector<int> g[n+1];
//     loop(i,n,1){
//         int u,v;
//         scanf("%d%d",&u,&v);
//         g[u].pb(v);
//         g[v].pb(u);
//     }
//     memset(vis,false,n+1);
//     memset(level,0,n+1);
//     memset(par,0,n+1);
//     dfs(1,1,g);
//     // bfs(g);
//     int q;
//     cin>>q;
//     while(q--)
//     {
//         int k;
//         cin>>k;
//         vector<int> nodes;
//         int depth;
//         int dep_node; 
//         bool visit[n+1];
//         memset(visit,false,n+1);
//         loop(i,k,0){
//             int in;
//             scanf("%d",&in);
//             nodes.pb(in);
//         }
//         depth=0;
//         dep_node=-1;
//         for(auto x:nodes){
//          if(depth<level[x]){
//          depth=level[x];
//          dep_node=x;
//          }
//         }
//         while(!visit[dep_node]){
//             visit[dep_node]=true;
//             dep_node=par[dep_node];
//         }
//         depth=0;
//         dep_node=-1;
//         for(auto x:nodes){
//          if(depth<level[x] && !visit[x]){
//             depth=level[x];
//              dep_node=x;
//              }
//         }
//         while(!visit[dep_node]){
//             visit[dep_node]=true;
//             dep_node=par[dep_node];
//         }
//         bool valid=true;
//         for(auto x:nodes){
//             if(!visit[x] || level[x]<level[dep_node]){
//                 valid=false;
//                 break;
//             }
//         }
//         if(valid)cout<<"YES\n";
//         else cout<<"NO\n";

//     }

// }
// int main()
// {
//     int T;
//     cin>>T;
//     while(T>0)
//     {
//         solve();
//         T--;
//     }
// }
// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//   int g,c;
//   cin>>g>>c;
//   cout<<(c*c)/(2*g)<<endl;   
// }
// int main()
// {
//     int T;
//     cin>>T;
//     while(T>0)
//     {
//         solve();
//         T--;
//     }
// }

// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// ll chefora[100009];
// ll pre_fix[100009];
// const ll mod=1e9+7;
// int calc_pow(ll a,ll b)
// {
//     if(b==0)return 1;
//     ll pre=calc_pow(a,b/2);
//     if(b&1) return ((a%mod)*(pre%mod)*(pre%mod))%mod;
//     else return ((pre%mod)*(pre%mod))%mod;
// }
// ll calc_pow(ll x, ll y)
// {
//     ll res = 1;     
//     x = x % mod; 
//     if (x == 0) return 0; 
 
//     while (y > 0)
//     {
//         if (y & 1)
//             res = (res*x) % mod;
//         y = y>>1; 
//         x = (x*x) % mod;
//     }
//     return res;
// }
// void solve()
// {
//     ll l,r;
//     cin>>l>>r;
//     ll power=pre_fix[r]-pre_fix[l];
//     cout<<calc_pow(chefora[l],power)%mod<<endl;
// }
// ll reverse(ll rev){
//     ll r=0,q=0,ulta=rev;
//     rev=0;
//     while(ulta>0){
//         r=ulta%10;
//         rev=rev*10+r;
//         ulta/=10;
//     }
//     return rev;
// }
// int main()
// {
//     loop(i,10,1){
//         chefora[i]=i;
//         if(i==1)pre_fix[i]=i;
//         else pre_fix[i]=pre_fix[i-1]+chefora[i];
//     }
//     int n=10;
//     loop(i,100001,10){
//          if(i==n*10)n*=10;
//          ll store=i;
//          store*=n;
//          ll rev=i/10;
//          rev=reverse(rev);
//          store+=rev;
//          chefora[i]=store;
//          // cout<<i<<" "<<store<<endl;
//          pre_fix[i]=pre_fix[i-1]+chefora[i];
//     }
//     int T;
//     cin>>T;
//     while(T>0)
//     {
//         solve();
//         T--;
//     }
// }
// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     int d,x,y,z;
//     cin>>d>>x>>y>>z;
//     cout<<max((x*7),(d*y)+((7-d)*z))<<endl;
// }
// int main()
// {
//     int T;
//     cin>>T;
//     while(T>0)
//     {
//         solve();
//         T--;
//     }
// }
// #include<bits/stdc++.h>
// #define ll long long int
// #define pb push_back
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// int par[100009][20];
// int level[100009];
// bool vis[100009];
// void dfs(int a,int p,vector<int> g[])
// {
//     par[a][0]=p;
//     for(int i=1;i<20;i++)
//         par[a][i]=par[par[a][i-1]][i-1];
//     for(auto x:g[a]){
//         if(x==p)continue;
//         level[x]=level[a]+1;
//         dfs(x,a,g);
//     }
// }

// int anc(int a,int k,int p)
// {
//     for(int i=0;i<=p;i++){
//         if(par[a][i]==-1)break;
//         if(k&(1<<i))a=par[a][i];
//     }
//     return a;
// }
// bool cmp(int a,int b)
// {
//     return level[b]<level[a];
// }
// void solve()
// {
//     int n,q;
//     cin>>n>>q;
//     vector<int> g[n+1];
//     loop(i,n,1){
//         int u,v;
//         cin>>u>>v;
//         g[u].pb(v);
//         g[v].pb(u);
//     }
//     memset(level,0,n+1);
//     loop(i,n+5,1){
//         loop(j,20,0)par[i][j]=-1;
//     }
//     dfs(1,1,g);
//         int s=(int)ceil(log2(n));    
//     while(q--)
//     {
//        int k,d;
//        cin>>k>>d;
//        unordered_map<int,int> mp;
//        vector<int> node;
//        unordered_map<int,unordered_map<int,int>> chk;
//               loop(i,k,0){
//           int in;
//           cin>>in;
//           mp[in]++;
//           node.pb(in);
//        }
//        int dp[n+1][20];
//        loop(i,k,0){
//         dp[node[i]][0]=node[i];
//         loop(j,s+1,1)dp[node[i]][j]=anc(node[i],j,s);
//         loop(j,20,level[node[i]]+1)dp[node[i]][j]=-1;
//     }
//        sort(node.begin(),node.end(),cmp);
//        int c=0;
//         for(auto x:node)
//         {
//            int u=x;
//            if(chk[x][d]!=0)c++;
//            for(int i=1;i<=level[x]&&i<=d;i++)
//            {
//               u=dp[x][i];
//               if(chk[u][d-i]!=0)c++;
//               chk[u][i]++;
//            }
//         }
//         cout<<c<<endl;
//    }
// } 
// int main()
// {
//     int T;
//     cin>>T;
//     while(T>0)
//     {
//         solve();
//         T--;
//     }
// }


#include<bits/stdc++.h>
#define ll long long int
#define pb push_back
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
int par[100009][20];
int level[100009];
bool vis[100009];
void dfs(int a,int p,vector<int> g[])
{
    par[a][0]=p;
    for(int i=1;i<20;i++)
        par[a][i]=par[par[a][i-1]][i-1];
    for(auto x:g[a]){
        if(x==p)continue;
        level[x]=level[a]+1;
        dfs(x,a,g);
    }
}

int anc(int a,int k,int p)
{
    for(int i=0;i<=p;i++){
        if(par[a][i]==-1)break;
        if(k&(1<<i))a=par[a][i];
    }
    return a;
}
bool cmp(int a,int b)
{
    return level[b]<level[a];
}
void solve()
{
    int n,q;
    cin>>n>>q;
    vector<int> g[n+1];
    loop(i,n,1){
        int u,v;
        cin>>u>>v;
        g[u].pb(v);
        g[v].pb(u);
    }
    memset(level,0,n+1);
    loop(i,n+5,1){
        loop(j,20,0)par[i][j]=-1;
    }
    dfs(1,1,g);
        int s=(int)ceil(log2(n));    
    while(q--)
    {
       int k,d;
       cin>>k>>d;
       unordered_map<int,int> mp;
       vector<int> node;
       unordered_map<int,unordered_map<int,int>> chk;
       vector<unordered_map<int,int>> st[n+1];
              loop(i,k,0){
          int in;
          cin>>in;
          mp[in]++;
          node.pb(in);
       }
       sort(node.begin(),node.end(),cmp);
       int c=0;
        for(auto x:node)
        {
           int u=x;
           if(chk[x][d]!=0)c++;
           int i=1;
           while(u!=-1){
              u=par[x][i];
              cout<<u<<" ";
              if(chk[u][d-i]!=0)c++;
              chk[u][i]++;
              i++;
           }
           cout<<endl;
        }
        cout<<c<<endl;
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


 