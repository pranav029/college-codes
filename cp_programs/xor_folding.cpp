//  /*XOR Folding*/
// #include<bits/stdc++.h>
// #define ll long long int
// #define pb push_back
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     int n,m;
//     cin>>n>>m;
//     string s[n];
//     loop(i,n,0){
//         cin>>s[i];
//     }
//     int x=0;
//     loop(i,n,0){
//         loop(j,m,0){
//             int a=s[i][j]-'0';
//             x^=a;
//         }
//     }
//     if(x)cout<<"YES"<<endl;
//     else cout<<"NO"<<endl;
    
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


// /*The wave*/
// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     int n,q;
//     int size=2e5+10;
//     int a[size];
//     cin>>n>>q;
//     loop(i,n,0)cin>>a[i];
//     sort(a,a+n);
//     while(q--)
//     {
//         int x;
//         cin>>x;
//         int l=0,r=n-1;
//         while(l<r)
//         {
//             int mid=(l+r)/2;
//             if(a[mid]==x){
//                 r=mid;
//                 break;
//             }
//             if(a[mid]>x){
//                 r=mid;
//             }
//             if(a[mid]<x){
//                 l=mid+1;
//             }
//         }
//         if(a[r]==x)cout<<"0"<<endl;
//         else if(a[n-1]<x){
//              if(n%2==0)cout<<"POSITIVE "<<endl;
//              else cout<<"NEGATIVE"<<endl;
//         }
//         else if((n-r)%2==0)cout<<"POSITIVE"<<endl;
//         else cout<<"NEGATIVE"<<endl;
//     }
// }
// int main()
// {
//     solve();
// }



// #include<bits/stdc++.h>
// #define ll long long int
// #define pb push_back
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     int n;
//     string s;
//     cin>>n;
//     cin>>s;
//     int one=0,zr=0;
//     loop(i,n,0){
//         if(s[i]-'0'==1)one++;
//         else zr++;
//     }
//     vector<int> fac;
//     loop(i,n+1,1)
//      if(!(n%i))fac.pb(i);
//     int mn=n;
//     for(auto x:fac){
//         for(int i=0;i<x;i++)
//         {
//             int cnt=0;
//             int size=0;
//             for(int j=i;j<n;j+=x)
//             {
//                 if(!(s[j]-'0'^1))cnt++;
//             }
//             int e_one=(one-cnt);
//             int e_zero=(n/x-cnt);
//             int change=(e_one)+(e_zero);
//             // cout<<change<<endl;
//             mn=min(mn,change);
//         } 
//     } 
//     // if(one==1)cout<<"0"<<endl;
//      cout<<mn<<endl;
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
//     int a,sum=0;
//     loop(i,n+1,1){
//         cin>>a;
//         sum+=a;
//     }
//     if(sum==n)cout<<"0"<<endl;
//     else if(sum<n)cout<<"1"<<endl;
//     else cout<<sum-n<<endl;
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
//    int m,n,i,j;
//    cin>>m>>n>>i>>j;
//    cout<<"1 "<<"1 "<<m<<" "<<n<<endl;   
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
class tup{
public:
    int a,b,c;
};
void solve()
{
    int n;
    cin>>n;
    int a[n],zero=0;
    loop(i,n,0){
        cin>>a[i];
        if(!a[i])zero++;
    }
    if(n==1)cout<<"0"<<endl;
    if(n==2){
        if(a[0]^a[1])cout<<"0"<<endl;
        else cout<<"-1"<<endl;
    }
    if(n==3){
        if(zero>=2)cout<<"-1"<<endl;
        else if(a[0]==a[1] && a[1]==a[2]){
            cout<<"1\n1 3 2"<<endl;
        }
        else if(a[0]==a[2]){
            cout<<"0"<<endl;
        }
        else if(a[1]==0){
            cout<<"1"<<endl;
            if(a[0])cout<<"1 2 3"<<endl;
            else cout<<"3 2 1"<<endl;
        }
        else cout<<"-1"<<endl;
    }
    if(n>=4)
    {
        unordered_map<int,int> mp_e,mp_o;
        vector<tup> tp;
        tup t;
        int rep;
        bool flag=false;
        loop(i,n,0){
            if(!(i%2))mp_e[a[i]]=i++;
            else mp_o[a[i]]=i++;

            if(i && a[i]==a[i-1])rep++;
        }
        if(a[0]==a[1])rep++;
        if(rep==n){
            if(a[0]==0){
                cout<<"-1"<<endl;
                return;
            }
            else{
                for(int i=1;i<n;i+=2)
                {
                    t.a=-0; t.b=2; t.c=i;
                    tp.pb(t);
                }
            }
        }
        else if(mp_e.size()>=2){
            auto po=mp_e.begin();
            int x=po->second;
            po++;
            int y=po->second;
            for(int i=0;i<n;i+=2){
                t.a=x+1; t.b=y+1; t.c=i+1;
                tp.pb(t);
            }
            x=0;y=2;
            for(int i=1;i<n;i+=2){
                t.a=x+1;t.b=y+1; t.c=i+1;
                tp.pb(t);
            }
        }
        else{
            auto po=mp_o.begin();
            int x=po->second;
            po++;
            int y=po->second;
            for(int i=1;i<n;i+=2){
                t.a=x+1; t.b=y+1;t.c=i+1;
                tp.pb(t);
            }
            x=1;y=3;
            for(int i=0;i<n;i+=2){
                t.a=x+1; t.b=y+1;t.c=i+1;
                tp.pb(t);
            }
        }
        cout<<tp.size()<<endl;
        for(auto x:tp){
            cout<<x.a<<" "<<x.b<<" "<<x.c<<endl;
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

