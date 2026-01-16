// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// #define pb push_back
// #define vec(a) vector<a>
// using namespace std;
// bool visited[1000];
// int dp[1000][1000];
// void dfs(vec(int) g[],int a,int *level,int pr,int p)
// {
//     dp[a][0]=p;
// 	for(int i=1;i<=pr;i++) 
//        dp[a][i]=dp[dp[a][i-1]][i-1]; 
// 	for(auto i:g[a])
// 	{
//         level[i]=level[a]+1;
// 		if(i!=p)dfs(g,i,level,pr,a);
// 	}
// }
// int lca(int a,int b,int pr,int *level)
// {
//   if(level[a]<level[b])swap(a,b);
//   for (int i = pr; i >= 0; i--)
//         if ((level[a] - pow(2, i)) >= level[b])
//             a = dp[a][i];   
//    if(a==b)return a;
//    for (int i = pr; i >= 0; i--)
//     {
//         if (dp[a][i] != dp[b][i])
//         {
//             a = dp[a][i];
//             b = dp[b][i];
//         }
//     }
//     return dp[a][0];
// }
// int min(int a,int b)
// {
//     return a>b?b:a;
// }
// void solve()
// {
//     int q,v;
//     cin>>v>>q;
//     int pr=(int)ceil(log2(v));
//     vec(int) g[v+1];
//     loop(i,v,1)
//     {
//        int u,v;
//        scanf("%d%d",&u,&v);
//        g[u].pb(v);
//        // g[v].pb(u);
//     }
//     int *level=new int[v+1];
//      for (int i = 0; i <= v; i++)
//         memset(dp[i],-1, sizeof dp[i]);
//     memset(visited,false,v+1);
//     level[1]=0;
//     dfs(g,1,level,pr,1);
//     loop(i,q,0)
//     {
//         int a,b;
//         scanf("%d%d",&a,&b);
//         int sum=0;
//         loop(j,v,1){
//              int d1=(level[j]+level[a])-(2*level[lca(j,a,pr,level)]);
//              int d2=(level[j]+level[b])-(2*level[lca(j,b,pr,level)]);
//              sum+=min(d1,d2);
//         }
//         cout<<sum<<endl;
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

// /*
//          1
//         / \
//       2     3
//      / \   / \
//     4   5 6   7
// */



 #include<bits/stdc++.h>
# define pb push_back 
#define pii pair<int, int>
#define mp make_pair
# define ll long long int

using namespace std;

const int maxtq = 5e5, maxtn = 5e5, maxn = 1e5, maxq = 1e5;
const string newln = "\n", space = " ";
vector<int> g[maxn + 10];
bool visit[maxn + 10];
int depth[maxn + 10], parent[maxn + 10][20], subsize[maxn + 10];
ll subdist[maxn + 10], totdist[maxn + 10];
int n, q;
bool isGraph(int u, int pa){
    parent[u][0] = pa; subsize[u] = 1; subdist[u] = 0;
    if(visit[u])return false;
    visit[u] = true;
    for(int v : g[u]){
        if(v == pa)continue;
        depth[v] = depth[u] + 1;
        if(!isGraph(v, u))return false;
        subsize[u] += subsize[v];
        subdist[u] += subdist[v] + subsize[v];
    }
    return true;
}

void dfs(int u, int pa){
    for(int v : g[u]){
        if(v == pa)continue;
        totdist[v] = totdist[u] - 2 * subsize[v] + n; //subdist[v] + totdist[u] - subdist[v] - subsize[v] + n - subsize[v]
        dfs(v, u);
    }
}

int lca(int u, int v){
    if(u == v)return u;
    if(depth[u] < depth[v])swap(u, v);
    for(int i = 19; i >= 0; i--){
        if(depth[u] - (1 << i) >= depth[v]){
            u = parent[u][i];
        }
    }
    if(u == v)return u;
    for(int i = 19; i >= 0; i--){
        if(parent[u][i] != parent[v][i]){
            u = parent[u][i]; v = parent[v][i];
        }
    }
    return parent[u][0];
}
int main()
{   
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    int t; cin >> t;
    int tn = 0, tq = 0;
    while(t--){
        cin >> n >> q;
        for(int i = 0; i <= n; i++){
            g[i].clear();
            visit[i] = false;
        }
        int u, v;
        for(int i = 1; i < n; i++){
            cin >> u >> v;
            assert(u != v); assert(u != 0); assert(v != 0);
            g[u].pb(v); g[v].pb(u);
        }
          
        depth[1] = 0;
        assert(isGraph(1, 0));

        for(int i = 1; i < 20; i++){
            for(int j = 1; j <= n; j++){
                parent[j][i] = parent[parent[j][i - 1]][i - 1];
            }
        }

        totdist[1] = subdist[1];
        dfs(1, 0);

        while(q--){
            cin >> u >> v;
            assert(u != v);
            if(depth[u] < depth[v])swap(u, v);
            int dist = depth[u] + depth[v] - 2 * depth[lca(u, v)];
            int jump = (dist - 1) / 2;

            int pa1 = u, pa2; // breaking edge
            for(int i = 19; i >= 0; i--){
                if(jump - (1 << i) >= 0){
                    jump -= (1 << i);
                    pa1 = parent[pa1][i];
                }
            }
            pa2 = parent[pa1][0];

            // u
            ll ans = totdist[u] - (totdist[pa2] - (subdist[pa1] + subsize[pa1]) + (ll)(n - subsize[pa1]) * ((dist + 1) / 2));
            // v
            ans += totdist[v] - (subdist[pa1] + (ll)subsize[pa1] * (dist - (dist - 1) / 2));

            cout << ans << endl;
        }
    }
} 

// 4 2
// 1 2
// 2 3
// 3 4
// 1 2
// 3 1