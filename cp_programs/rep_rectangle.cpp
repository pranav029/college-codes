// #include<bits/stdc++.h>
// #define ll long long int
// #define pb push_back
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// int par[100001][20];
// int level[100001];
// void dfs(int a,int p,vector<int> g[])
// {
//     par[a][0]=p;
//     for(auto x:g[a]){
//         if(x==p)continue;
//         level[x]=level[a]+1;
//         dfs(x,a,g);
//     }
// }
// int lca(int a,int b)
// {
//     if(level[a]<level[b])swap(a,b);
//     for(int i=19;i>=0;i--){
//         if(level[a]-(1<<i)>=level[b])
//             a=par[a][i];
//     } 
//     if(a==b)return a;
//     for(int i=19;i>=0;i--){
//         if(par[a][i]!=par[b][i])
//         {
//             a=par[a][i];
//             b=par[b][i];
//         }
//     }
//     return par[a][0];
// }
// void solve()
// {
//     int n,q;
//     cin>>n>>q;
//     vector<int> g[n+1];
//     loop(i,n,1){
//         int u,v;
//         cin>>u>>v;
//         g[u].pb(v);
//         g[v].pb(u);
//     }
//     memset(level,0,n+1);
//     loop(i,n+1,1){
//         loop(j,20,0)par[i][j]=-1;
//     }
//     dfs(1,1,g);
//     loop(i,n+1,1){
//         for(int j=1;j<20;j++)
//              par[i][j]=par[par[i][j-1]][j-1];
//     }
//     while(q--)
//     {
//        int k,d;
//        cin>>k>>d;
//        // if(k<=1 || d==0){
//        //  cout<<"0"<<endl;
//        //  continue;
//        // }
//        vector<int> node;
//        loop(i,k,0){
//           int in;
//           cin>>in;
//           node.pb(in);
//        }
//        int c=0;
//        vector<pair<int,int>> pr;
//        vector<int> lc;
//        loop(i,k,1){
//           int temp=lca(node[i],node[i-1]);
//           temp=level[node[i]]+level[node[i-1]]-2*level[temp];
//           if(temp==d)c++;
//           lc.pb(temp);
//           pr.pb({node[i-1],node[i]});
//        }
//        vector<pair<int,int>>::iterator i;
//        for(i=pr.begin();i!=pr.end();i++){
//          int ca=lc[i-pr.begin()];
//          pair<int,int> p;
//          p.first=pr[i-pr.begin()].first;
//          p.second=pr[i-pr.begin()].second;
//          vector<pair<int,int>>::iterator j;
//         for(j=i+1;j!=pr.end();j++){
//             if(p.second==pr[j-pr.begin()].first){
//                ca=level[ca]<level[lc[j-pr.begin()]]?ca:lc[j-pr.begin()];
//                int temp=level[p.first]+level[pr[j-pr.begin()].second]-2*level[ca];
//                if(temp==d)c++;
//                p.second=pr[j-pr.begin()].second;
//             }
//         }
//        }
//        cout<<c<<endl;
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
//     int xa,ya,xb,yb,xf,yf;
//     cin>>xa>>ya>>xb>>yb>>xf>>yf;
//     int c=0;
//     // if(xf<=abs(xa-xb) && xf>=xa && yf==yb)c+=2;
//     // if(yf<=abs(ya-yb) && yf>=ya && xf==xa)c+=2;
//     if(xa==xb && xf==xa && (yf>=min(ya,yb) && (yf<=max(ya,yb))))c+=2;
//     if(ya==yb && yf==ya && (xf>=min(xa,xb) && xf<=max(xa,xb)))c+=2;
//     c+=abs(ya-yb)+abs(xa-xb);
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
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     string s;
//     cin>>s;
//     int n=s.size();
//     int i=0;
//     bool flag=false;
//     for(char x:s){
//         if(x=='a'){
//             flag=true;
//             break;
//         }
//         i++;
//     }
//     if(n==1 && flag)n--;
//     int size=1,pos=1;
//     while(n-- && flag){
//          if(n==1){
//             if(pos){
//                  if(i+1<s.size() && (int)s[i+1]==(int)'a'+size){
//                  pos=1;
//                  i++;
//                 }
//                 else if(i-size>=0 && (int)s[i-size]==(int)'a'+size){
//                          pos=0;
//                          i-=size;
//                 }
//                 else flag=false;
//             }
//             else{
//                 if(i-1>=0 && (int)s[i-1]==(int)'a'+size){
//                     pos=0;
//                     i--;
//                 }
//                 else if(i+size<s.size() && (int)s[i+size]==(int)'a'+size){
//                     pos=1;
//                     i+=size;
//                 }
//                 else flag=false;
//                 }
//              break;
//         }
//         else{
//              if(pos)
//         {
//             if(i+1<s.size() && (int)s[i+1]==(int)'a'+size){
//                 pos=1;
//                 i++;
//             }
//             else if(i-size>=0 && (int)s[i-size]==(int)'a'+size){
//                 pos=0;
//                 i-=size;
//             }
//             else flag=false;
//         }
//         else if(n>1){
//             if(i-1>=0 && (int)s[i-1]==(int)'a'+size){
//                 pos=0;
//                 i--;
//             }
//             else if(i+size<s.size() && (int)s[i+size]==(int)'a'+size){
//                 pos=1;
//                 i+=size;
//             }
//             else flag=false;
//         }
//         if(!flag)break;
//                     size++;
//         }
//     }
//     if(flag)printf("Yes\n");
//     else printf("No\n");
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
// #define vec(a)  vector<a>
// #define pb push_back
// #define in(a) cin>>a
// #define intout(a) printf("%d ",a)
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     int k,n,m;
//     cin>>k>>n>>m;
//     vec(int) mono(301),poly(301),final(602);
//     loop(i,n,0){
//         int in;
//         in(in);
//         mono[i]=in;
//     }
//     loop(i,m,0){
//         int in;
//         in(in);
//         poly[i]=in;
//     }
//     int i=0,j=0,g=0;
//     bool flag=false;
//     while(i<n || j<m){
//         if(i<n && !mono[i]){
//             k++;
//             i++;
//             final[g++]=0;
//         }
//         else if(j<m && !poly[j]){
//             k++;
//             j++;
//             final[g++]=0;
//         }
//         else if(i<n && mono[i]<=k)final[g++]=mono[i++];
//         else if(j<m && poly[j]<=k)final[g++]=poly[j++];
//         else{
//             flag=true;
//             i=n;
//             j=m;
//             break;
//         }
//     }
//     // while(i<n){
//     //     if(!mono[i]){
//     //         final[g++]=0;
//     //         k++;
//     //     }
//     //     else if(mono[i]<=k)final[g++]=mono[i++];
//     //     else{
//     //         flag=true;
//     //         i=n;
//     //         j=m;
//     //     }
//     // }
//     // while(j<m){
//     //     if(!poly[j]){
//     //         final[g++]=0;
//     //         k++;
//     //     }
//     //     else if(poly[j]<=k)final[g++]=poly[j++];
//     //     else{
//     //         flag=true;
//     //         i=n;
//     //         j=m;
//     //     }
//     // }
//     if(flag)intout(-1);
//     else{
//         loop(i,n+m,0)intout(final[i]);
//     }
//     cout<<endl;
// }
// int main()
// {
//     // int T; 
//     // cin>>T;
//     // while(T>0)
//     // {
//     //     solve();
//     //     T--;
//     // }
//     cout<<(!3)<<endl;
// }


// PRANAVMANI TRIPATHI
// BTECH/60077/19
// 7782928025


// #include<bits/stdc++.h>
// #define ll long long int
// #define vec(a)  vector<a>
// #define pb push_back
// #define in(a) cin>>a
// #define intout(a) printf("%d ",a)
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     int n;
//     cin>>n;
//     vec(int) x(n),y;
//     y.pb(0);
//     loop(i,n,0)cin>>x[i];
//     int z=x[0];
//     loop(i,n,1){
//        int temp=0;
//        loop(j,31,0){
//           if(z&(1<<j) && !(x[i]&(1<<j)))temp|=(1<<j);
//        }
//        z=temp^x[i];
//        y.pb(temp);
//     }
//     for(auto k:y)intout(k);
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


#include<bits/stdc++.h>
#define ll long long int
#define loop(i,n,a) for(int i=a;i<n;i++)
#define pb push_back
using namespace std;
class tuple{
public:
    int a,b,c;
}
void solve()
{
    int n;
    cin>>n;
    int arr[n+1];
    loop(i,n+1,1)cin>>arr[i];
    if(n==1){
        cout<<0<<endl;
        return;
    } 
    else if(n==2){
         if(arr[1]^arr[2])cout<<0<<endl;
         else cout<<-1<<endl;
         return;
    }
    else{
         vector<tuple> cha;
           int flag=1;
           loop(i,n+1,2){
            if(arr[i]!=arr[i-1]){
                flag=0;
                break;
            }
           }
           if(flag){
              if(arr[1]==0){
                cout<<-1<<endl;
                return;
              }
             for(int i=2;i<n+1;i+=2){
                tuple t;
                t.a=1;
                t.b=3;
                t.c=i;
                cha.pb(t);
             }
           }
           else {
              flag=1;
              int eflag=1;
              for(int i=3;i<n+1;i+=2){
                   if(arr[i]!=arr[i-2]){
                       flag=0;
                       break;
                   }
              }
              for(int i=4;i<n+1;i+=2){
                   if(arr[i]!=arr[i-2]){
                       eflag=0;
                       break;
                   }
              }
              if(flag){
                int x=1,y=3;
                for(int i=2;i<n+1;i+=2){
                    tuple t;
                    t.a=x;
                    t.b=y;
                    t.c=i;
                    cha.pb(t);
                }
              }
              else if(eflag){
                 int x=1,y=3;
                for(int i=2;i<n+1;i+=2){
                    tuple t;
                    t.a=x;
                    t.b=y;
                    t.c=i;
                    cha.pb(t);
                }
              }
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
