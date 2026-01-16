#include<iostream>
#include<unordered_map>
#include<vector>
#include<queue>
using namespace std;
vector<int> leaf;
void BFS(vector<int> grh[],int V,int s)
{
   bool visited[V];
   for(int i=0;i<V;i++)
    visited[i]=false;
    
    queue<int> Q;
    
    visited[s]=true;
    Q.push(s);

    while(!Q.empty())
    {
        int t=Q.front();
        cout<<t<<" ";
        Q.pop();
        if(grh[t].size()==1 && t!=0)leaf.push_back(t);
        for(auto i:grh[t])
        {
            if(!visited[i])
            {
                visited[i]=true;
                Q.push(i);
            }
        }
    }
}
void solve()
{
    int E,V;
    cout<<"Enter number of vertices and edges\n";
    cin>>V>>E;
    vector<int> grh[V];
    for(int i=0;i<E;i++)
    {
        int src,dest;
        cin>>src>>dest;
        grh[src].push_back(dest);
        grh[dest].push_back(src);
    }
    cout<<"\n";
    for(int i=0;i<V;i++)
    {
        cout<<"Vertices connected with "<<i<<" : ";
        for(auto j:grh[i])
         cout<<j<<" ";
         cout<<"\n";
    } 
    BFS(grh,V,0);
    cout<<endl;
    for(auto i:leaf)
     cout<<i<<" ";
}
int main()
{
    // int T;
    // cin>>T;
    // while(T>0)
    // {
    //     solve();
    //     T--;
    // }
    int res=0;
    int arr[]={5,5,2,2,2,2,8};
    for(int i=0;i<7;i++)
     {res^=arr[i]; cout<<res<<endl;}
     cout<<res;
}
