// #include<bits/stdc++.h>
// #define ll long long int
// #define pb push_back
// #define mk make_pair
// #define pr(a,b) pair<a,b>
// #define vec(a) vector<a>
// #define ump unordered_map
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// ll const mod=1e9+7;
// void solve()
// {
//     int n;
//     cin>>n;
//     string s1,s2;
//     cin>>s1>>s2;
//     vec(int) one,zero;
//     ump<int,int> mp;
//     loop(i,n,0){
//         if(s1[i]==s2[i] && s1[i]=='1')one.pb(i);
//         if(s1[i]==s2[i] && s1[i]=='0')zero.pb(i);
//     }
//     int c_one=0,c_zero=0;
//     for(auto x:one){
//         auto it=lower_bound(zero.begin(),zero.end(),x+1);
//         if(mp.find(x+1)==mp.end() && it!=zero.end() && (*it)==x+1){
//             c_zero++;
//             mp[x+1]++;
//             mp[x]++;
//         }
//         {
//         if(mp.find(x)!=mp.end() || mp.find(x-1)!=mp.end())continue;
//         it=lower_bound(zero.begin(),zero.end(),x-1);
//         if(it!=zero.end() && (*it)==x-1)c_zero++;mp[x-1]++;mp[x]++;}
//     } 
//     int ans=0;
//     ans+=2*c_zero;
//     ans+=2*(n-one.size()-zero.size());
//     // ans+=2*(n-(one.size()-c_zero)-zero.size());
//     ans+=zero.size()-c_zero;
//     cout<<ans<<endl;
// }
// signed main()
// {
//     int T;
//     cin>>T;
//     while(T--)solve();
// }

// #include<bits/stdc++.h>
// #define ll long long int
// #define pb push_back
// #define mk make_pair
// #define pr(a,b) pair<a,b>
// #define vec(a) vector<a>
// #define ump unordered_map
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// ll const mod=1e9+7;
// void solve()
// {
//     int n;
//     cin>>n;
//     string s1,s2;
//     cin>>s1>>s2;
//     int non=0;
//     int ans=0;
//     loop(i,n,0){
//         if(s1[i]!=s2[i])ans+=2;
//         else{
//             if(s1[i]=='1'){
//                 if(i+1<n && s1[i+1]=='0' && s2[i+1]=='0'){
//                     ans+=2;
//                     i++;
//                 }
//             }else if(s1[i]=='0'){
//                 if(i+1<n && s1[i+1]=='1' && s2[i+1]=='1'){
//                     ans+=2;
//                     i++;
//                 }else ans++;
//             }else ans++;
//         }
//     }
//     cout<<ans<<endl;
// }
// signed main()
// {
//     int T;
//     cin>>T;
//     while(T--)solve();
// }


// https://snackdown.codechef.com/registration?ref=pranav_2908



// #include<bits/stdc++.h>
// #define ll long long int
// #define pb push_back
// #define mk make_pair
// #define pr(a,b) pair<a,b>
// #define vec(a) vector<a>
// #define ump unordered_map
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// ll const mod=1e9+7;
// bool cmp(pair<ll,int>a,pair<ll,int>b)
// {
//     if(a.first==b.first)return a.second>b.second;
//     else return a.first<b.first;
// }
// void solve()
// {
//     int n,m;
//     cin>>n>>m;
//     vector<pr(ll,int)> v(n*m);
//     loop(i,n*m,0){
//         ll in;
//         cin>>in;
//         v[i]=mk(in,i);
//     }
//     sort(v.begin(),v.end());
//     for(int i=0;i<m*n;){
//         int j=i;
//         while(j<m*n && v[i].first==v[j].first)j++;
//         int temp=i;
//         for(int k=i;k<j;k++){
//             if((k+1)%m==0){
//                 reverse(v.begin()+temp,v.begin()+k+1);
//                 temp=k+1;
//             }
//         }
//         if(temp!=j)reverse(v.begin()+temp,v.begin()+j);
//         i=j;
//     }
//     ll ans=0;
//     vector<int> pos(n*m);
//     loop(i,n*m,0)pos[v[i].second]=i;
//     set<int> s[n];
//     loop(i,n*m,0){
//         int g=(pos[i])/(m);
//         s[g].insert(pos[i]);
//         auto it=s[g].lower_bound(pos[i]);
//         ans+=distance(s[g].begin(),it);
//     }
//     cout<<ans<<endl;
// }
// signed main()
// {
//     int T;
//     cin>>T;
//     while(T--)solve();
// }

#include<bits/stdc++.h>
#define ll long long int
#define pb push_back
#define mk make_pair
#define pr(a,b) pair<a,b>
#define vec(a) vector<a>
#define ump unordered_map
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
ll const mod=1e9+7;
void solve()
{
    int n;
    cin>>n;
    string s;
    cin>>s;
    bool flag=false;
    int k;
    loop(i,n,0)if(s[i]=='0'){flag=true; k=i;break;}
    if(flag){
        if(k<(n)/2){
            cout<<k+2<<" "<<n<<" ";
            cout<<k+1<<" "<<n<<" ";
        }else{
            cout<<1<<" "<<k+1<<" ";
            cout<<1<<" "<<k<<" ";
        }
    }else{
        if(n&1)k=0;
        else k=1;
        cout<<1<<" "<<(n/2)+(n%2)<<" ";
        cout<<(n/2)+(n%2)+k<<" "<<n;
    }
    cout<<endl;
}
signed main()
{
    int T;
    cin>>T;
    while(T--)solve();
}