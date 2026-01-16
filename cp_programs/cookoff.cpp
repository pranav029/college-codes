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
//     int n,k;
//     cin>>n>>k;
//     string s;
//     cin>>s;
//     int same=0;
//     for(int i=0;i<n-1;i++){
//     	if(s[i]!=s[i+1])same++;
//     }
//     if(same<k){
//     	cout<<-1<<endl;
//     	return;
//     }
//     if((s[0]=='1' && k&1) || (s[0]=='0' && !(k&1))){
//     		for(int i=n-1;i>=0;i--){
//     			if(s[i]=='0'){
//     				cout<<i+1<<endl;
//     				break;
//     			}
//     		}
    	
//     }else{
//     		for(int i=n-1;i>=0;i--){
//     			if(s[i]=='1'){
//     				cout<<i+1<<endl;
//     				break;
//     			}
//     		}
//     	}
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
    string s,p;
    cin>>s>>p;
    int zero=0,one=0,tot=0,e_one=0,e_z=0;
    loop(i,n,0){
        if(s[i]!=p[i]){
            tot++;
            if(p[i]=='0')zero++;
            else one++;
        }else{
            if(p[i]=='0')e_z++;
            else e_one++;
        }
    }
    bool flag=true;
    if(one==zero && e_one>0 && e_z>0){
        flag=true;
    }else if(zero>0 && one==0){
        if(e_one>0){
            flag=true;
        }else flag=false;
    }else if(one>0 && zero==0){
        if(e_z>0){
            flag=true;
        }else flag=false;
    }
    if(flag)cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}
signed main()
{
    int T;
    cin>>T;
    while(T--)solve();
}