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
    int c2=0;
    vec(int) v;
    loop(i,n,0)if(s[i]=='2'){
        c2++;
        v.pb(i);
    }
    if(c2==1 || c2==2){
        cout<<"NO"<<endl;
        return;
    }
    char ans[n][n];
    memset(ans,'X',sizeof(ans));
    cout<<"YES"<<endl;
    loop(i,n,0){
        loop(j,n,0){
            if(i==j){
                continue;
            }
            if(ans[i][j]!='X')continue;
            if(s[i]=='1' && s[j]=='2'){
                ans[i][j]='+';
                ans[j][i]='-';
            }
            else if(s[i]=='1' && s[j]=='1'){
                ans[i][j]='=';
                ans[j][i]='=';
            }
            else if(s[i]=='2' && s[j]=='2'){
                ans[i][j]='=';
                ans[j][i]='=';
            }
        }
    }
    loop(i,v.size(),0){
        ans[v[i]][v[(i+1)%v.size()]]='+';
        ans[v[(i+1)%v.size()]][v[i]]='-';
    }
    loop(i,n,0){
        loop(j,n,0)cout<<ans[i][j];
        cout<<endl;
    }
}
signed main()
{
    // int T;
    // cin>>T;
    // while(T--)solve();
    cout<<(int`)'4';
}
// 1307674368000
// 1728000

 
