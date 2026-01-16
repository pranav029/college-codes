// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// bool cmp(int a,int b){
// 	return a>b;
// }
// void solve()
// {
//     ll n,c=0,sum=0;
//     cin>>n;
//     ll arr[n];
//     unordered_map<ll,ll> mp;
//     loop(i,n,0){
//     	cin>>arr[i];
//     	sum+=arr[i];
//     	mp[arr[i]]++;
//     }
//     loop(i,n,0){
//     	c+=(n-i-1)*2;
//     	if(mp[arr[i]]>1)c-=mp[arr[i]]-1;
//     }
//     if(c<0)c=0;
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
// #define pb push_back
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     int n,mn=INT_MAX;
//     vector<int> sm,final,v1,v2;
//     cin>>n;
//     int a[n];
//     vector<int> b(n);
//     loop(i,n,0)cin>>a[i];
//     loop(i,n,0)cin>>b[i];
//     loop(i,n,0)mn=min(mn,(a[0]+b[i])%n); 
//     loop(i,n,0){
//     	if(mn==(a[0]+b[i])%n)sm.pb(i);
//     }
//     int flag;
//     loop(i,n,0)v1.pb((a[i]+b[(sm[0]+i)%n])%n);
//     loop(i,n,0)v2.pb((a[i]+b[(sm[1]+i)%n])%n);
//     loop(i,n,0){
//         if(v1[i]<v2[i]){
//             flag=1;
//             break;
//         }
//         if(v1[i]>v2[i]){
//             flag=2;
//             break;
//         }
//     }
//     if(flag==1)for(auto x:v1)cout<<x<<" ";
//     else for(auto x:v2)cout<<x<<" ";
//     cout<<endl;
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
// const string c="abcde";
// int maxi=0;
// void check(vector<string> vec,string str)
// {
//     sort(str.begin(),str.end());
//     vector<int> cnt(5,0);
//     unordered_map<char,int> mp;
//     int i=0;
//     for(auto x:c){
//         auto it1=lower_bound(str.begin(),str.end(),x);
//         auto it2=upper_bound(str.begin(),str.end(),x);
//         if(it2-str.begin()-1<str.size())mp[x]=it2-it1;
//         else mp[x]=0;
//     }
//     bool flag=false;
//     for(auto x:mp){
//         if(x.second>str.size()-x.second)flag=true;
//     }
//     if(flag)maxi=max(maxi,(int)vec.size());
// }
// void solve()
// {
//     int n;
//     cin>>n;
//     vector<string> arr(n);
//     loop(i,n,0){
//         cin>>arr[i];
//     }
//     vector<pair<vector<string>,string>> final;
//     for(int i=0;i<(1<<n);i++){
//         vector<string> vec;
//         string str="";
//         for(int j=0;j<n;j++){
//             if(i&(1<<j)){
//                 vec.pb(arr[j]);
//                 str+=arr[j];
//             }
//         }
//         if(vec.size())final.pb(make_pair(vec,str));
//     }
//     for(auto x:final){
//         check(x.first,x.second);
//     }
//     cout<<maxi<<endl;
//     maxi=0;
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
void solve()
{
    int n;
    cin>>n;
    vector<string> arr(n);
    loop(i,n,0){
        cin>>arr[i];
    }
    vector<int> final;
    int maxi=0;
    for(char i='a';i<='e';i++){
        int c=0,mx=0;
        for(auto x:arr){
            string s=x;
            sort(s.begin(),s.end());
            auto it1=lower_bound(s.begin(),s.end(),i);
            auto it2=upper_bound(s.begin(),s.end(),i);
            mx=(it2-s.begin())-(it1-s.begin());
            // cout<<i<<" "<<mx<<endl;
            // cout<<(2*mx)-(int)(s.size())<<endl;
            if(2*mx>(int)s.size())c++;
      }
      final.pb(c);
    }
    cout<<maxi<<endl;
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