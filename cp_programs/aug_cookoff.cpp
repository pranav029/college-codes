// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     ll n;
//     cin>>n;
//     vector<ll> arr(n);
//     unordered_map<ll,ll> mp;
//     loop(i,n,0){
//         cin>>arr[i];
//         mp[arr[i]]++;
//     }
//     ll mx=1;
//     for(auto x: mp){
//         if(x.second>mx){
//             mx=x.second;
//         }
//     }
//     if(n==2)cout<<0<<endl;
//     else if(mx==1)cout<<n-2<<endl;
//     else cout<<n-mx<<endl;
// }
// signed main()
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
// void solve()
// {
//     int n;
//     cin>>n;
//     vector<string> arr(n);
//     unordered_map<string,int> mp;
//     loop(i,n,0){
//         cin>>arr[i];
//         mp[arr[i]]++;
//     }
//     vector<pair<int,int>> freq;
//     loop(i,n,0){
//         int c=0;
//         for(auto x:arr)if(x[i]=='1')c++;
//             freq.pb(make_pair(c,i));
//     }
//     sort(freq.begin(),freq.end());
//     string s="";
//     loop(i,n,0)s+='0';
//     for(auto x:freq){
//         // cout<<x.second<<" "<<x.first<<endl;
//         s[x.second]='1';
//         if(mp.find(s)==mp.end())break;
//     }
//     cout<<s<<endl;
// }
// int main()
// {
//     int T;
//     cin>>T;
//     while(T--)
//     {
//         solve();    }
// }

#include<bits/stdc++.h>
#define ll long long int
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
const ll mod=1e9+7;
void solve()
{
    ll n;
    cin>>n;
    if(n==1){
        cout<<"1"<<endl;
        return;
    }
    vector<ll> arr(n);
    ll neg1=0,pos1=0,zero=0,temp=0;
    loop(i,n,0){
        cin>>arr[i];
        if(arr[i]==-1)neg1++;
        if(arr[i]==1)pos1++;
        if(arr[i]==0)zero++;
        if(arr[i]>1)temp++;
    }
    ll grt1=n-zero-pos1-neg1;
    int ans=1;
    cout<<pos1<<" "<<neg1<<" "<<grt1<<" "<<temp<<endl;
    if(grt1>1)ans=0;
    if(grt1==1 && neg1>0)ans=0;
    if(neg1>1 && pos1==0)ans=0;
    cout<<ans<<endl;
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
// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     ll n,x,k;
//     cin>>n>>k>>x;
//     vector<ll> arr(n),pre(n),suf(n);
//     loop(i,n,0)cin>>arr[i];
//     if(n==1){
//         cout<<arr[0]<<endl;
//         return;
//     }
//     if(n==2){
//         if(arr[0]+arr[1]<x)cout<<arr[0]+arr[1]<<endl;
//         else cout<<x<<endl;
//         return;
//     }
//     pre[0]=arr[0];
//     suf[n-1]=arr[n-1];
//     loop(i,n,1)pre[i]=pre[i-1]+arr[i];
//     for(int i=n-2;i>=0;i--)suf[i]=suf[i+1]+arr[i];
//     ll mn=INT_MAX;

//     loop(i,n,0){
//         ll sum;
//         if(i==0){
//             if(i+k<=n-1)sum=(k*x)+arr[i];
//             else sum=arr[i]+((n/k)*x)+suf[(n/k)];
//         }
//         else if(i==n-1)sum=arr[n-1]+(k*x);
//         else {
//             if(i+k<n){
//                 sum=pre[i-1]+(k*x)+suf[k];
//             }
//             else sum=pre[n-1]+((n-(i+1))/k*x);
//         }
//         mn=min(mn,sum);
//     }
//     mn=min(mn,pre[n-1]);
//     if(k==0){
//         cout<<pre[n-1]<<endl;
//         return;
//     }
//     int temp=n;
//     int l=0,r=n-1;
//     while(l<r){
//         ll sum;
//         if(l=0 && (r-l)%2==0)sum=(r-l)*x;
//         else {
//             if((r-l)%2==0)sum=((r-l)/2)*x+pre[l]+suf[(r-l)/2+1];
//         }
//         l++;
//         r--;
//         mn=min(mn,sum);
//     }
//     if(n%k==0)mn=min(mn,k*x);
//     cout<<mn<<endl;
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
//     ll n,k,x;
//     cin>>n>>k>>x;
//     vector<ll> arr(n),pre(n);
//     loop(i,n,0)cin>>arr[i];
//     sort(arr.begin(),arr.end());
//     pre[0]=arr[0];
//     loop(i,n,1)pre[i]=pre[i-1]+arr[i];
//     ll ans=0;
//     for(int i=n-1;i>=0;i--){
//         if(k){
//             ans+=min(arr[i]+arr[i-1],x);
//              k--;
//              i--;
//              continue;
//         }
//             ans+=arr[i];
//     }
//     // if(k==0)ans=pre[n-1];
//     cout<<ans<<endl;   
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