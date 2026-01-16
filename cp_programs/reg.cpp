// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     int n,avg=0;
//     cin>>n;
//     vector<int> arr(2*n);
//     unordered_map<int,int> mp;
//     loop(i,n,0){
//     	cin>>arr[i];
//     	avg+=arr[i];
//     	mp[arr[i]]++;
//     }
//     avg/=2*n;
//     bool flag=true;
//     loop(i,n,0){
//     	if(mp[(2*avg)-arr[i]]==0){
//     		flag=false;
//     		break;
//     	}else mp[(2*avg)-arr[i]]--;
//     }
//     if(flag)cout<<"PERFECT\n";
//     else cout<<"IMBALANCED\n";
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
// const ll mod=1e9+7;
// vector<vector<ll>> dp(100001);
// ll maxi=0;
// ll mul(ll a,ll b)
// {
// 	return ((a%mod)*(b%mod))%mod;
// }
// void calc(ll n,vector<ll> u,vector<ll> t,ll i,ll q,ll cur)
// {
// 	if(i>n)return;
// 	// if(dp[i][q]!=0)return;
// 	maxi=cur>maxi?cur:maxi;
// 	// dp[i][q]=maxi;
// 	for(int j=i;j<n;j++)
// 	{
// 		if(q==0)calc(n,u,t,j+1,0,cur+u[j]);
// 		else{
// 			for(ll k=0;k<=q;k++)
// 			{
// 				cur+=(u[j]+mul(k,t[j]));
// 		    	calc(n,u,t,j+1,q-k,cur);
// 		    	cur-=(u[j]+mul(k,t[j]));
// 			}
// 		}
// 	}

// }
// void solve()
// {
//     ll n,q;
//      cin>>n>>q;
//      vector<ll> u(n),t(n);
//      loop(i,n,0)cin>>u[i];
//      loop(i,n,0)cin>>t[i];
//      loop(i,n,0)maxi+=u[i];
//      // loop(i,n-1,0){
//      // 	dp[i]=vector<ll>(q+1);
//      // 	loop(j,q+1,0)dp[i][j]=0;
//      // }
//      ll x=0,y=n;
//      // loop(i,(n/2),0){
//      // 	if(i==(n-1)-i)continue;
//      // 	if(u[i]+mul(q,t[i])<0)x++;
//      // 	if(u[(n-1)-i]+mul(q,t[(n-1)-i])<0)y--;
//      // }
//      calc(y,u,t,x,q,0);
//      cout<<maxi<<endl;
//      // cout<<dp[0][q-1]<<endl;
//      maxi=0;
//      loop(i,n,0)dp[i].clear();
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
//     ll q;
//     cin>>n>>q;
//     vector<ll> u(n),t(n);
//     vector<ll> pre(n,0),suf(n,0),pmax(n),smax(n);
//     loop(i,n,0){
//         cin>>u[i];
//     }
//         loop(i,n,0)cin>>t[i];

//     ll add=0;
//     loop(i,n,0){
//         add+=u[i];
//         add=max(0ll,add);
//         pmax[i]=add;
//     }
//     add=0;
//     for(int i=n-1;i>=0;i--){
//         add+=u[i];
//         add=max(0ll,add);
//         smax[i]=add;
//     }
//     ll res=0;
//     loop(i,n,0){
//         ll ans=u[i]+max(t[i]*q,0ll);
//         if(i>0)ans+=pmax[i-1];
//         if(i<n-1)ans+=smax[i+1];
//         res=max(ans,res);
//     }
//     cout<<res<<endl; 
// }
// int main()
// {
//     int T;
//     cin>>T;
//     while(T--)solve();
// }


// /* Priyansh Agarwal*/

// #include<bits/stdc++.h>
// // #include<ext/pb_ds/assoc_container.hpp>
// // #include<ext/pb_ds/tree_policy.hpp>

// using namespace std;
// using namespace chrono;
// // using namespace __gnu_pbds;

// #define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
// #define MOD 1000000007
// #define MOD1 998244353
// #define INF 1e18
// #define nline "\n"
// #define pb push_back
// #define ppb pop_back
// #define mp make_pair
// #define ff first
// #define ss second
// #define PI 3.141592653589793238462
// #define set_bits __builtin_popcountll
// #define sz(x) ((int)(x).size())
// #define all(x) (x).begin(), (x).end()

// #ifdef Priyansh31dec
// #define debug(x) cerr << #x<<" "; _print(x); cerr << endl;
// #else
// #define debug(x);
// #endif

// // std::ostream&
// // operator<<( std::ostream& dest, __int128_t value )
// // {
// //  std::ostream::sentry s( dest );
// //  if ( s ) {
// //      __uint128_t tmp = value < 0 ? -value : value; char buffer[ 128 ];
// //      char* d = std::end( buffer );
// //      do {    -- d; *d = "0123456789"[ tmp % 10 ]; tmp /= 10;} while ( tmp != 0 );
// //      if ( value < 0 ) {-- d; *d = '-';}
// //      int len = std::end( buffer ) - d;
// //      if ( dest.rdbuf()->sputn( d, len ) != len ) {dest.setstate( std::ios_base::badbit );}
// //  }
// //  return dest;+
// // }

// // __int128 read() {
// //  __int128 x = 0, f = 1;
// //  char ch = getchar();
// //  while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
// //  while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
// //  return x * f;
// // }

// typedef long long ll;
// typedef unsigned long long ull;
// typedef long double lld;
// // typedef __int128 ell;
// // typedef tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update > pbds; // find_by_order, order_of_key

// void _print(ll t) {cerr << t;}
// void _print(int t) {cerr << t;}
// void _print(string t) {cerr << t;}
// void _print(char t) {cerr << t;}
// void _print(lld t) {cerr << t;}
// void _print(double t) {cerr << t;}
// void _print(ull t) {cerr << t;}
// // void _print(ell t) {cerr << t;}

// template <class T, class V> void _print(pair <T, V> p);
// template <class T> void _print(vector <T> v);
// template <class T> void _print(set <T> v);
// template <class T, class V> void _print(map <T, V> v);
// template <class T> void _print(multiset <T> v);
// template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.ff); cerr << ","; _print(p.ss); cerr << "}";}
// template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
// template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
// template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
// template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}
// // void _print(pbds v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

// /*---------------------------------------------------------------------------------------------------------------------------*/
// ll gcd(ll a, ll b) {if (b > a) {return gcd(b, a);} if (b == 0) {return a;} return gcd(b, a % b);}

// ll expo(ll a, ll b, ll mod) {ll res = 1; while (b > 0) {if (b & 1)res = (res * a) % mod; a = (a * a) % mod; b = b >> 1;} return res;}
// void extendgcd(ll a, ll b, ll*v) {if (b == 0) {v[0] = 1; v[1] = 0; v[2] = a; return ;} extendgcd(b, a % b, v); ll x = v[1]; v[1] = v[0] - v[1] * (a / b); v[0] = x; return;} //pass an arry of size1 3
// ll mminv(ll a, ll b) {ll arr[3]; extendgcd(a, b, arr); return arr[0];} //for non prime b
// ll mminvprime(ll a, ll b) {return expo(a, b - 2, b);}
// bool revsort(ll a, ll b) {return a > b;}
// void swap(int &x, int &y) {int temp = x; x = y; y = temp;}
// ll combination(ll n, ll r, ll m, ll *fact, ll *ifact) {ll val1 = fact[n]; ll val2 = ifact[n - r]; ll val3 = ifact[r]; return (((val1 * val2) % m) * val3) % m;}
// void google(int t) {cout << "Case #" << t << ": ";}
// vector<ll> sieve(int n) {int*arr = new int[n + 1](); vector<ll> vect; for (int i = 2; i <= n; i++)if (arr[i] == 0) {vect.push_back(i); for (int j = 2 * i; j <= n; j += i)arr[j] = 1;} return vect;}
// ll mod_add(ll a, ll b, ll m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
// ll mod_mul(ll a, ll b, ll m) {a = a % m; b = b % m; return (((a * b) % m) + m) % m;}
// ll mod_sub(ll a, ll b, ll m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
// ll mod_div(ll a, ll b, ll m) {a = a % m; b = b % m; return (mod_mul(a, mminvprime(b, m), m) + m) % m;}  //only for prime m
// ll phin(ll n) {ll number = n; if (n % 2 == 0) {number /= 2; while (n % 2 == 0) n /= 2;} for (ll i = 3; i <= sqrt(n); i += 2) {if (n % i == 0) {while (n % i == 0)n /= i; number = (number / i * (i - 1));}} if (n > 1)number = (number / n * (n - 1)) ; return number;} //O(sqrt(N))
// /*--------------------------------------------------------------------------------------------------------------------------*/

// void solve() {
//     int t;
//     cin >> t;
//     while (t--) {
//         int n;
//         cin >> n;
//         ll q;
//         cin >> q;
//         vector<ll> arr(n), b(n), maxPrefix(n), maxSuffix(n);
//         for (int i = 0; i < n; i++)
//             cin >> arr[i];
//         for (int i = 0; i < n; i++)
//             cin >> b[i];
//         ll sum = 0;
//         for (int i = 0; i < n; i++) {
//             sum += arr[i];
//             sum = max(sum, 0LL);
//             maxPrefix[i] = sum;
//         }
//         sum = 0;
//         for (int i = n - 1; i >= 0; i--) {
//             sum += arr[i];
//             sum = max(sum, 0LL);
//             maxSuffix[i] = sum;
//         }
//         ll ans = 0;
//         debug(mp(maxPrefix, maxSuffix))
//         for (int i = 0; i < n; i++) {
//             ll left = i > 0 ? maxPrefix[i - 1] : 0LL;
//             ll right = i <  n - 1 ? maxSuffix[i + 1] : 0LL;
//             ll here = arr[i] + max(q * b[i], 0LL);
//             ans = max(ans, left + right + here);
//         }
//         cout << ans << nline;
//     }
// }

// int main() {
// #ifdef Priyansh31dec
//     freopen("Error.txt", "w", stderr);
// #endif
//     fastio();
//     auto start1 = high_resolution_clock::now();
//     solve();
//     auto stop1 = high_resolution_clock::now();
//     auto duration = duration_cast<microseconds>(stop1 - start1);
// #ifdef Priyansh31dec
//     cerr << "Time: " << duration . count() / 1000 << endl;
// #endif
// }


// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     int n;
//     cin>>n;
//     vector<ll> arr(n);
//     loop(i,n,0)cin>>arr[i];
//     ll ans=arr[0];
//     loop(i,n,1)ans&=arr[i];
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

// #include<bits/stdc++.h>
// #define ll long long int
// #define endl "\n"
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// // int imp=INT_MAX;
// // unordered_map<string,int> dp;
// // string out="";
// // int check(string s)
// // {
// //     int c=0;
// //     loop(i,s.size()-1,0)if(s[i]==s[i+1])c++;
// //     return c;
// // }
// // void find(string s,string final,int i)
// // {
// //     if(i==s.size()){
// //         int temp=check(final);
// //         if(temp<imp){
// //             out=final;
// //             imp=temp;
// //         }
// //         return;
// //     }
// //     if(s[i]=='?'){
// //         find(s,final+'R',i+1);
// //         find(s,final+'B',i+1);
// //     }else find(s,final+s[i],i+1);
// // }
// void solve()
// {
//     int n;
//     cin>>n;
//     string s;
//     cin>>s;
//     for(int i=0;i<n;i++)
//     {
//         if(s[i]=='?'){
//            if(!i){
//              if(n==1){
//                 s[i]='R';
//                 break;
//              }
//              int id=0;
//              while(s[id]=='?')id++;
//              for(int j=id-1;j>=0;j--){
//                 if(s[j+1]=='B')s[j]='R';
//                  else s[j]='B';
//              }
//            }
//            else if(i==s.size()-1){
//                 if(s[i-1]=='B')s[i]='R';
//                 else s[i]='B';
//            }
//            else {
//                 if(s[i-1]=='R')s[i]='B'; 
//                 else s[i]='R';
//            }
//         }
//     }
//     cout<<s<<endl;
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
//     vector<int> arr(n+1);
//     loop(i,n+1,1)cin>>arr[i];
//     if(arr[n]==0){
//         loop(i,n+2,1)cout<<i<<" ";
//         cout<<endl;
//         return;
//     }
//     if(arr[1]==1){
//         cout<<n+1<<" ";
//         loop(i,n+1,1)cout<<i<<" ";
//         cout<<endl;
//         return;
//     }
//     if(arr[n]==1){
//         int p=0;
//         loop(i,n,1){
//             if(arr[i]==0 && arr[i+1]==1){
//                 p=i;
//                 break;
//             }
//         }
//         if(p==0){
//             cout<<"-1"<<endl;
//             return;
//         }
//         loop(i,p+1,1)cout<<i<<" ";
//         cout<<n+1<<" ";
//         loop(i,n+1,p+1)cout<<i<<" ";
//         cout<<endl;
//         return;
//     }
//     cout<<"-1"<<endl;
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
#define pb push_back
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
int find(int *par,int a){
    if(par[a]==a)return a;
    return find(par,par[a]);
}
void unn(int *par,int a,int b,int *s)
{
    int x=find(par,a);
    int y=find(par,b);
    if(s[x]<s[y])swap(x,y);
    par[y]=x;
    s[x]++;
}
void solve()
{
    int n,m1,m2;
    cin>>n,m1,m2;
    vector<int> M[n+1],D[n+1];
    int *par1=new int[n+1];
    int *par2=new int[n+1];
    int *size1=new int[n+1];
    int *size2=new int[n+1];
    loop(i,m1,0){
        int u,v;
        cin>>u>>v;
        M[u].pb(v);
        M[v].pb(u);
    }
    loop(i,m2,0){
        int u,v;
        cin>>u>>v;
        D[u].pb(v);
        D[v].pb(u);
    }
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){

        }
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