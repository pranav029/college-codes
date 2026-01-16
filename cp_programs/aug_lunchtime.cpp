// // //jai bajarangbali
// // #include<bits/stdc++.h>
// // #define ll long long int
// // #define loop(i,n,a) for(int i=a;i<n;i++)
// // using namespace std;
// // void solve()
// // {
// //     ll m,k;
// //     cin>>m>>k;
// //     ll arr[m];
// //     loop(i,m,0)cin>>arr[i];
// //     ll maxi=INT_MIN;
// //     loop(i,m,0)maxi=max(maxi,arr[i]);
// //     ll c=0;
// //     for(int i=k-1;i<m;i++){
// //     	if(maxi==arr[i])c++;
// //     }
// //     cout<<c<<endl;
// // }
// // int main()
// // {
// //     int T;
// //     cin>>T;
// //     while(T>0)
// //     {
// //         solve();
// //         T--;
// //     }
// // }

// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     ll n;
//     cin>>n;
//     vector<ll> w(n+1),par(n+1);
//     loop(i,n,0)cin>>w[i];
//     loop(i,n-1,0){
//     	if(i+1-i)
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
//     ll n;
//     cin>>n;
//     vector<ll> arr(n),suf_max(n);
//     loop(i,n,0)cin>>arr[i];
//     suf_max[n-1]=arr[n-1];
//     for(int i=n-2;i>0;i--)suf_max[i]=max(suf_max[i+1],arr[i]);
//         int c=0;
//     suf_max[0]=arr[0];
//     for(int i=1;i<n;i++){
//         if(suf_max[i-1]==suf_max[i] && i!=1)continue;
//         if(suf_max[i-1]>=suf_max[i])c++;
//         else{
//             c=0;
//             break;
//         }
//     }
//     if(c)cout<<c<<endl;
//     else cout<<-1<<endl;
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
ll res,m;
int k;
ll calc(vector<ll> pre,vector<ll> arr,ll i,ll j,ll c,ll p,ll sum)
{
   // if(i>j)return c;
   if((pre[j]-sum)%m==0)return c;
   // if(p>=k)return INT_MAX;
   ll a=INT_MAX,b=INT_MAX;
   if(j-i>(1<<p))a=calc(pre,arr,i,j-(1<<p)-1,c+1,p+1,sum);
   if(j-i>2*(1<<p))b=calc(pre,arr,i+(1<<p),j-(1<<p)+1,c+1,p+1,pre[i+(1<<p)-1]);
  return min(a,b);
}
void solve()
{
    res=INT_MAX;
    ll n;
    cin>>n>>m;
    vector<ll> arr(n),pre(n);
    loop(i,n,0)cin>>arr[i];
    pre[0]=arr[0];
    loop(i,n,1)pre[i]=pre[i-1]+arr[i];
    k = (int)(log2(n));
    ll ans=calc(pre,arr,0,n-1,0,0,0);
    if(ans==INT_MAX)cout<<-1<<endl;
    else cout<<ans<<endl;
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
