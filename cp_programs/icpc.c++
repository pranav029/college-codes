// #include<bits/stdc++.h>
// #define ll long long int
// #define pb push_back
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     ll n,size,cost=0,brk=0;
//     cin>>n;
//     vector<vector<ll>> ele(n);
//     loop(i,n,0){
//          cin>>size;
//          loop(j,size,0){
//          	ll in;
//          	cin>>in;
//          	ele[i].pb(in);
//          }
//     }
//     loop(i,n,0){
//     	int st=0;
//     	loop(j,ele[i].size(),1){
//             if(ele[i][j-1]>ele[i][j]){
//             	cost+=(st-j)+1<(n-j)?(st-j)+1:n-j;
//             	st=j+1;
//             	brk++;
//             }
//     	}
//     }
//    cost+=brk; 
//    cout<<cost<<endl;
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
//     bool flag=false;
//     loop(i,s.size(),0){
//     	if(s[i]!='M')continue;
//     	loop(j,s.size(),i+1){
//     		if(s[j]=='U'){
//     			flag=true;
//     			break;
//     		}
//     	}
//     }
//     if(flag)cout<<"Yes"<<endl;
//     else cout<<"No"<<endl;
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
// int near(int a)
// {
//     int b=-1;
//     if(a==0)return b;
//     for(int i=1;i<30;i+=2)
//     {
//         if((1<<i)<=a){
//             b=i;
//         }
//     }
//     return b;
// }
// void solve()
// {
//     int n,x;
//     cin>>n>>x;
//     bool flag=false;
//     if(n<=x && n!=0){
//         printf("1\n");
//         return;
//     }
//     if((n&1) && x==0){
//         printf("-1\n");
//         return;
//     }
//     int sum=n,k=0;
//     while(sum>x){
//         int temp=near(sum);
//         if(temp==-1)break;
//         sum-=(1<<temp);
//         k++;
//     }
//    if((n&1))k++;
//     cout<<k<<endl;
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
//     return 0;
// }

// #include<bits/stdc++.h>
// #define ll long long int
// #define pb push_back
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     int n,k,mx=0;
//     cin>>n>>k;
//     vector<int> arr(n),ans(n,0),color(k,0);
//     map<int,int> freq,done;
//     unordered_map<int,vector<int>> pos;
//     loop(i,n,0){
//         cin>>arr[i];
//         freq[arr[i]]++;
//         pos[arr[i]].pb(i);
//     }
//     for(auto x:freq)mx+=min(k,x.second);
//     mx/=k;
//     // int c_clr=1;
//     // loop(i,n,0){
//     //     if(done[c_clr]!=mx && color[arr[i]]!=c_clr){
//     //         ans.pb(c_clr);
//     //         color[arr[i]]=c_clr;
//     //         done[c_clr]++;
//     //     }
//     //     else if(done[c_clr]==mx || color[arr[i]]==c_clr){
//     //         int m=mx,c=0;
//     //         for(auto f=done.begin();f!=done.end();f++){
//     //             if((*f).second<mx && color[arr[i]]!=(*f).first){
//     //                 c=(*f).first;
//     //             }
//     //         }
//     //         if(c==0 && done.size()<k)c=done.size()+1;
//     //         ans.pb(c); 
//     //         color[arr[i]]=c;
//     //         done[c]++;
//     //         c_clr=c;
//     //     }
//     // }
//     // auto g=freq.lower_bound(3);
//     // cout<<(*g).first<<endl;
//  int c=0;
//    for(auto x:pos){
//      for(int i=0;i<min(k,(int)x.second.size());i++){
//          ans[x.second[i]]=1+c++;
//      }
//    }
//     for(int i=0;i<ans.size();i++){
//         if(ans[i]>(mx*k)){
//             ans[i]=0;
//             continue;
//         }
//         if(ans[i]>k){
//             ans[i]=(ans[i])%k;
//             if(ans[i]==0)ans[i]=k;
//         }
//     }
//     for(auto x:ans)cout<<x<<" ";
//         cout<<endl;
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
//     int n,k,mx=0;
//     cin>>n>>k;
//     vector<int> arr(n),ans(n,0),color(k,0);
//     map<int,int> freq,done;
//     vector<bool> vis(n,false);
//     unordered_map<int,vector<int>> pos;
//     loop(i,n,0){
//         cin>>arr[i];
//         freq[arr[i]]++;
//         pos[arr[i]].pb(i);
//     }
//     for(auto x:freq)mx+=min(k,x.second);
//     mx/=k;
//     int tot=mx*k;
//     priority_queue<pair<int,int>> que;
//     for(auto x:freq){
//         que.push(make_pair(x.second,x.first));
//     }
//     for(int i=1;i<=k;i++){
//         int j=0;
//         while(j<mx && !que.empty())
//         {
//             pair<int,int> p=que.top();
//             que.pop();
//             ans[pos[p.second][0]]=i;
//             p.first--;
//             pos[p.second].erase(pos[p.second].begin());
//             if(p.first)que.push(p);
//             j++;
//         }
//     }
//     for(auto x:ans)cout<<x<<" ";
//         cout<<endl;
 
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

#include<bits/stdc++.h>
#define ll long long int
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
void solve()
{
    int arr[]={3,2,3,5,5,3,3,3};
    int i=0,j=sizeof(arr)/4-1;
    int val=3;
    while(i<j){
        if(arr[i]!=val)i++;
        else{
            while(arr[j]==val)j--;
            swap(arr[i],arr[j]);
            j--;
        }
    }
    for(auto x:arr)cout<<x<<endl;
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
