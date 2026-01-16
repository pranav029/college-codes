#include<bits/stdc++.h>
#define ll long long int
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
void solve()
{
    int n;
    cin>>n;
    int a[n+1],p[n+1];
    vector<vector<int>> v(n+1);
    loop(i,n+1,1)cin>>a[i];
    loop(i,n+1,1)cin>>p[i];
    int  k=1,i=1,cycle[n+1];
    memset(cycle,0,sizeof(cycle));
    int j=1;
    while(j<n+1){
        if(cycle[i]){
            i++;
            if(!cycle[i])k++;
            continue;
        }
        cycle[i]=k;
        v[cycle[i]].push_back(p[i]);
        i=p[i]; 
        j++;
    }
    // for(auto i:v){
    //     for(auto j:i)
    //      cout<<j<<" ";
    //      if(i.size())cout<<endl;
    // }
    // cout<<cycle[3];
    int q,c=0;
    cin>>q;
    while(q--){
        int no;
        cin>>no;
        if(no==1)c++;
        else if(no==2){
            int x,y;
            cin>>x>>y;
            x=(x+c)%(v[cycle[x]].size());
            y=(y+c)%(v[cycle[y]].size());
            swap(a[x],a[y]);
        }
        else{
            int x;
            cin>>x;
            x=(x+c)%(v[cycle[x]].size());
            cout<<a[x+1]<<endl;
        }
    }
    loop(i,n+1,1)cout<<a[i]<<" ";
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