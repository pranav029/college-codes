//Jai Bajrang bali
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
//     ll x,y,c=0;
//     cin>>x>>y;
//     ll g=gcd(x,y);
//     if(g==1){
//     	ll a=gcd(x+1,y); 
//     ll b=gcd(x,y+1);
//     ll C=gcd(x+1,y+1);
//       if(a>1)c++;
//       else if(b>1)c++;
//       else c+=2;
//     }
//     cout<<c<<endl;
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
//     ll n;
//     cin>>n;
//     ll arr[n];
//     ll xr=0;
//     loop(i,n,0){
//     	cin>>arr[i];
//     	xr|=arr[i];
//     }
//     ll mn=0;
//     loop(i,n,0){
//     	mn|=(arr[i]^xr);
//     }
//     cout<<xr<<" "<<mn<<endl;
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
//     int n;
//     cin>>n;
//     int arr[n];
//     unordered_map<int,int> mp;
//     loop(i,n,0){
//     	cin>>arr[i];
//     	mp[arr[i]]++;
//     }
//     ll sum=0;
//     for(auto x:mp){
//     	if(x.first-1<=x.second)sum+=x.first-1;
//     	else if(x.second<(x.first-1))sum+=x.second;
//     }
//     cout<<sum<<endl;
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
//     int n;
//     cin>>n;
//     unordered_map<ll,ll> mp;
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
//     ll n,mn=INT_MAX;
//     cin>>n;
//     ll arr[n];
//     unordered_map<ll,ll> mp;
//     loop(i,n,0){
//     	cin>>arr[i];
//     	mp[arr[i]]++;
//         mn=min(mn,arr[i]);
//     }
//     int flag=1;
//     for(auto x:arr)
//     {
//         if(mn==x)continue;
//         if(x<=2*mn){
//             flag=0; break;
//         }
//     }
//    cout<<(flag?n-mp[mn]:n)<<endl;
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
//     int n;
//     cin>>n;
//     int adj[n+1][n+1];
//     int color[n+1],prevC[n+1];
//     memset(adj,0,sizeof(adj));
//     memset(color,-1,sizeof(color));
//     memset(prevC,-1,sizeof(prevC));
//     loop(i,n+1,1){
//         cout<<"? "<<i<<endl;
//         char v;
//         cin>>v;
//         if(v=='W')color[i]=0;
//         else color[i]=1;
//          cout<<"? "<<i<<endl;
//          cin>>v;
//     }
//     loop(i,n+1,1){
//         cout<<"? "<<i<<endl;
//         char v;
//         cin>>v;
//         loop(j,i+1,1){
//             if(i==j)continue;
//            cout<<"? "<<j<<endl;
//            cin>>v;
//            int g=(v=='W'?0:1);
//            if(color[j]!=g){
//              adj[i][j]=1;
//              adj[j][i]=1;
//            }
//            cout<<"? "<<j<<endl;
//            cin>>v;
//         }
//         cout<<"? "<<i<<endl;
//         cin>>v;
//     }
//     cout<<"!"<<endl;
//     loop(i,n+1,1){
//         loop(j,n+1,1)cout<<adj[i][j];
//         cout<<endl;
//     }
//     cout<<flush;
// }
// int main()
// {
//     int T=1;
//     // cin>>T;
//     while(T--)solve();
// }


#include<bits/stdc++.h>
#define ll long long int
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
void solve()
{
    int n;
    cin>>n;
    int adj[n+1][n+1];
    int color[n+1],prevC[n+1];
    memset(adj,0,sizeof(adj));
    memset(color,-1,sizeof(color));
    memset(prevC,-1,sizeof(prevC));
            char v;
             cout<<"? "<<1<<endl;
        cout.flush();
        cin>>v;
        if(v=='W')color[1]=0;
        else color[1]=1;
    loop(i,n+1,2){
        cout<<"? "<<i<<endl;
        cout.flush();
        cin>>v;
        if(v=='W')color[i]=0;
        else color[i]=1;
        
        loop(j,i,1){
           cout<<"? "<<j<<endl;
           cout.flush();
           cin>>v;
           int g=(v=='W'?0:1);
           if(color[j]!=g){
             adj[i][j]=1;
             adj[j][i]=1;
             color[j]=g;
           }
           loop(k,i,1){
              if(adj[j][k]==1)color[k]=!color[k];
           }
                        
        }
    }
    cout<<"!"<<endl;
    cout.flush();
    loop(i,n+1,1){
        loop(j,n+1,1)cout<<adj[i][j];
        cout<<endl;
        cout.flush();
    }
    cout.flush();
}
int main()
{
    int T=1;
    // cin>>T;
    // while(T--)solve();
    int a;
    char b='W';
    a=(b=='W'?0:1);
    cout<<a;
}