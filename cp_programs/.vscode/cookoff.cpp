// #include<iostream>
// #define ll long long
// using namespace std;
// void solve()
// {
//     int G,P,X[10];
//     cin>>G>>P;
//     for(int i=0;i<10;i++)
//     cin>>X[i];
//     int sum=0;
//     for(int i=G;i<10;i++)
//      sum+=X[i];
//     int min=sum/P+1;
//     int max=min-1+(X[G-1]+(sum%P))/P;
//     if((X[G-1]+(sum%P))%P)max++;
//     cout<<min<<" "<<max<<endl;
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

// #include<iostream>
// #define ll long long int
// using namespace std;
// int mat[2000][2000];
// inline void fill()
// {
//     int k=1,prev;
//     for(int i=0;i<2000;i++)
//     {
//         int last=1;
//         if(i)last=prev+k;
//         prev=last;
//         // int p=last;
//         // if(i)last+=mat[i-1][0];
//          for(int j=0;j<2000;j++)
//          {
//                 mat[i][j]=last;
//                 last+=k+j;
//                 // p=last;
//                 // last+=mat[i][j];
//          }
//          k++;
//     }
// }
// void solve()
// {
//     // for(int i=0;i<4;i++)
//     // {
//     //     for(int j=0;j<4;j++)
//     //       cout<<mat[i][j]<<" ";
//     //       cout<<endl;
//     // }
//     int x1,x2,y1,y2,sum=0;
//     cin>>x1>>y1>>x2>>y2;
//     for(int i=x1-1;i<x2;i++)
//       sum+=mat[i][y1-1];
//     for(int i=y1;i<y2;i++)
//       sum+=mat[x2-1][i];  
//     cout<<sum<<endl;
// }
// int main()
// {
//     fill();
//     int T;
//     cin>>T;
//     while(T>0)
//     {
//         solve();
//         T--;
//     }
// }

// #include<iostream>
// #include<unordered_map>
// #include<vector>
// #include<iterator>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     ll n,k;
//     cin>>n>>k;
//     ll arr[n];
//     loop(i,n,0)cin>>arr[i];
//     ll fin=0;
//     vector<int> store;
//     loop(i,k,0){
//          unordered_map<ll,ll> map;
//          ll max=0;
//          for(int j=i;j<n;j+=k){ 
//                map[arr[j]]++;
//                if(max<map[arr[j]])max=map[arr[j]];
//          }
//          fin+=max;
//     }
//     cout<<n-fin<<endl;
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
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
ll n,q;
vector<vector<ll>> vec;
void helper(ll cse,ll a[],ll p[])
{
    ll b[n+1];
    switch(cse)
    {
        case 1:
                loop(i,n+1,1)b[p[i]]=a[i];
                loop(i,n+1,1)a[i]=b[i];
                break;
        case 2: ll x,y,swap;
                cin>>x>>y;
                swap=a[x];
                a[x]=a[y];
                a[y]=swap;
                break;
        case 3: ll z;
                cin>>z;
                cout<<b[z]<<endl;  
                break;      
                
    }
}
void solve()
{
    cin>>n;
    ll a[n+1],p[n+1];
    loop(i,n+1,1)cin>>a[i];
    loop(i,n+1,1)cin>>p[i];
    cin>>q;
    loop(i,q,0)
    {
        int cse;
        vector<ll> lo;
        cin>>cse;
        if(cse==1)lo.push_back(cse);
        else if(cse==2){
            int x,y;
            cin>>x,y;
            lo.push_back(cse);
            lo.push_back(x);
            lo.push_back(y);
        }
        else {
            int x;
            cin>>x;
            lo.push_back(cse);
            lo.push_back(x);
        }
        vec.push_back(lo);
        for(auto i:vec)
        {
            
        }
        //helper(cse,a,p);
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