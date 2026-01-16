#include<bits/stdc++.h>
#define ll long long int
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
stack<int> st;
void toposort(vector<int> vec[],int a,bool *visited)
{
    visited[a]=true;
    for(auto i:vec[a])
    {
        if(!visited[i]){
            toposort(vec,i,visited);
        }
    }
    st.push(a);
}
// int* bfs(vector<int> vec[],int n,int src)
// {
//     int *dist=new int[n+1];
//     loop(i,n+1,1)dist[i]=INT_MAX;
//     dist[src]=0;
//     bool visited[n+1];
//     loop(i,n+1,1)visited[i]=false;
//     queue<int> q;
//     q.push(src);
//     visited[src]=true;
//     while(!q.empty())
//     {
//         int front=q.front();
//         q.pop();
//         for(auto i:vec[front])
//         {
//                 if(dist[front]+1<dist[i]){
//                     dist[i]=dist[front]+1;
//                     q.push(i);
//                 }
//         }
//     }
//  return dist;
// }
int * get_dist(vector<int> vec[],int src)
{
    int *dist=new int[7];
    loop(i,7,1)dist[i]=INT_MAX;
    dist[src]=0;
    while(!st.empty())
    {
        int temp=st.top();
        st.pop();
        if(dist[temp]==INT_MAX)continue;
        for(auto i:vec[temp])
        {
            if(dist[temp]+1<dist[i])dist[i]=dist[temp]+1;
        }
       
    }
    return dist;
}
void solve()
{
    int n,q;
    cin>>n;
    vector<int> g[n+1];
    for(int i=0;i<7;i++)
    {
        int u,v;
        cin>>u>>v;
        g[u].push_back(v);
        // g[v].push_back(u);
    }
    int *arr=bfs(g,n,1);
    loop(i,n+1,1)cout<<arr[i]<<" ";
    cout<<endl;
    bool *visited=new bool[n+1];
    memset(visited,false,sizeof(visited));
    toposort(g,1,visited);
    cout<<endl;
    int *d=get_dist(g,1);
    loop(i,n+1,1)cout<<d[i]<<" ";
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



#include<bits/stdc++.h>
#define ll long long int
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
void solve()
{
    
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