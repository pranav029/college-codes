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
//     ll n;
//     cin>>n;
//     if(n==1){
//         cout<<"Alice"<<endl;
//         return;
//     }
//     if(n==2){
//         cout<<"Bob"<<endl;
//         return;
//     }
//     if(n&1){
//         n++;
//         if((n&(n-1)))cout<<"Bob"<<endl;
//         else cout<<"Alice"<<endl;
//     }else{
//         n+=2;
//         if((n&(n-1))==0)cout<<"Bob"<<endl;
//         else cout<<"Alice"<<endl;
//     }
// }
// signed main()
// {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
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
vector<ll> fir,sec;
void solve()
{
    ll n;
    cin>>n;
    ll sum=(n*(n+1))/2;
    if(sum&1){
        cout<<"NO"<<endl;
        return;
    }
    vector<ll> fir,sec;
    ll k=1;
    int turn=1;
    while(k<=(n)/2){
            if(turn){
                fir.pb(k);
                fir.pb((n+1)-k);k++;
            }
            else {
                sec.pb(k);
                sec.pb((n+1)-k);k++;
            }
            turn=!turn;
    }
    sort(fir.begin(),fir.end());
    sort(sec.begin(),sec.end());
    cout<<"YES"<<endl;
    for(auto x:fir)cout<<x<<" ";
    cout<<endl;
    for(auto x:sec)cout<<x<<" ";
    cout<<endl;
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T;
    cin>>T;
    while(T--)solve();
}



