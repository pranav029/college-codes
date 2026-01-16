// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     int a,b,c,d;
//     cin>>a>>b>>c>>d;
//     if((a+c==180) && (b+d==180))cout<<"YES\n";
//     else cout<<"NO\n";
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
//     int n,a,b;
//     cin>>n>>a>>b;
//     int ans=2*(180+n)-(a+b);
//      cout<<ans<<endl;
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
//    int n;
//    cin>>n;
//    vector<int> div;   
//    unordered_map<string,int> map;
//    loop(i,3*n,0){
//    	string s;
//    	int c;
//    	   cin>>s>>c;
//    	   map[s]+=c;
//    }
//    for(auto it:map){
//       div.push_back(it.second);
//    }
//    sort(div.begin(),div.end());
//    for(auto x:div){
//    	 cout<<x<<" ";
//    }
//    cout<<endl;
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
    int l,h;
    cin>>l>>h;
    string s;
    cin>>s;
    if(l==1){
    	if(h==1 && s[0]=='0')cout<<"YES\n";
    	if(h==1 && s[0]=='1')cout<<"YES\n";
    	return ;
    }
    int zero=0;
    vector<int> sl;
    loop(i,l,0){
    	if(s[i]=='1'){
    		if(zero)sl.push_back(zero);
    		zero=0;
    	}
    	else zero++;
    }
    if(zero)sl.push_back(zero);
    int left=h;
    for(auto x:sl){
    	if(left<=x){
    		left=0;
    		break;
    	}
    	if(x>left/2)left=2*(left-x);   
    }
    if(left)cout<<"NO\n";
    else cout<<"YES\n";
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

// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     int n,q;
//     cin>>n>>q;
//     int a[n+1];
//     loop(i,n+1,1)cin>>a[i];
//     while(q--)
//     { 
//     	int type;
//     	cin>>type;
//     	if(type==2){
//     		int y;
//     		cin>>y;
//     		cout<<a[y]<<"\n";
//     	}
//     	else{
//     		int l,r,x;
//     		cin>>l>>r>>x;
//     		for(int i=l;i<=r;i++){
//     			a[i]+=((x+i-l)*(x+i-l));
//     		}
//     	}
//     }
// }
// int main()
// {
//      solve(); 
// }