/*Author-Ayush Tiwari
JAI_SHREE_RAM         */

#include <bits/stdc++.h>
#include <cmath>
#include <regex>
#define fi first
#define se second
#define pb push_back
#define mp make_pair
#define ba back
#define ppb pop_back
#define eb emplace_back
#define eps 1e-6
#define vll vector<long long int>
#define sz(x) (int((x.size())))
#define all(x) (x).begin(),(x).end()
#define FAST ios_base :: sync_with_stdio (false); cin.tie (NULL)

using namespace std;
typedef long long int ll;
//-------------------------------------Mod_operations------------------------------------------
const ll M = 1e9 + 7;
const ll N = 1e5 + 5;
const ll inf = 2e18;
ll mod(ll x){   return (x%M);}
ll mod_minus(ll a, ll b){ ll ans= (mod(a)-mod(b)); if(ans<0) ans=mod(ans+M); return ans;}
ll mod_mul(ll a,ll b){  return mod(mod(a)*mod(b));}
ll mod_add(ll a,ll b){ return mod(mod(a)+mod(b));}
ll power(ll a,ll n){  if(n==0) return 1;  else if(n==1) return a;  ll R=power(a,n/2);  if(n%2==0) {  return R*R; }   else { return R*a*R;  }}

ll mod_div(ll a,ll b){// only if M is prime
    ll ans=mod(a);
    ll b1=power(b,M-2);
     ans= mod(mod_mul(ans,b1));
     return ans;
}

ll fact_mod(ll n){
    vll fact(n+1);
    fact[0]=1;
    for(ll i=1;i<n+1;i++){
        fact[i]=mod_mul(fact[i-1],i);
    }
    return fact[n];
}
ll nCr_mod(ll n , ll r){
    return mod( mod_mul(mod_mul(fact_mod(n),mod(fact_mod(power(r,M-2))) ), 
                                       mod(power(fact_mod(n-r),M-2))   )   );
}
//-----------------------------GEOMETRY-----------------------------------------------
template<typename T>
class Cpoint
{
    public:
        T x,y,z;
    Cpoint(T tmp_x, T tmp_y=0, T tmp_z=0)
    {
        x=tmp_x;
        y=tmp_y;
        z=tmp_z;
    }
 
    Cpoint operator+(Cpoint b)
    {
        return Cpoint(this->x+b.x, this->y+b.y, this->z+b.z);
    }
    Cpoint operator-(Cpoint b)
    {
        return Cpoint(this->x-b.x, this->y-b.y, this->z-b.z);
    }
 
    Cpoint& operator+=(Cpoint b)
    {
        *this=*this+b;
        return *this;
    }
};
 
template<typename T>
T dot(Cpoint<T> a,Cpoint<T> b)
{
    return a.x*b.x+a.y*b.y+a.z*b.z;
}
 
template<typename T>
float ang(Cpoint<T> a,Cpoint<T> b)
{
    return acos(dot(a,b)/sqrt(dot(a,a)*dot(b,b)));
}
//----------------------------------------------GCD-------------------------------------------------
pair<ll,ll> Egcd(ll a,ll b)
{
  if(b==0)
    return make_pair(1,0);
  pair<ll,ll> t=Egcd(b,a%b);
  return make_pair(t.se,t.fi-(a/b)*t.se);
}



//------------------------------------------------------------------------------------------
void solve()
{
ll c,n,p,w;
cin>>c>>n>>p>>w;
if(c>w)
  {
      cout<<0;
      return;
  }
if(c<p)
{
ll fill_full=w/p;
ll left=n-fill_full;
cout<<left<<endl;

}
else
{
  ll count=w/p;
  cout<<count<<endl;
}
}
int main(){
//     FAST;
//         #ifndef ONLINE_JUDGE
//   freopen("input.txt","r",stdin);
//     freopen("output1.txt","w",stdout);
// #endif
ll t;
cin>>t;
while(t--)
solve();
}