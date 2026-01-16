// #include<bits/stdc++.h>
// #define ll long long int
// #define loop(i,n,a) for(int i=a;i<n;i++)
// using namespace std;
// void solve()
// {
//     int a,b,x;
//     cin>>a>>b>>x;
//     cout<<(b-a)/x<<endl;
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
//     string a;
//     cin>>a;
//     int n=a.size();
//     string w;
//     if(a[0]>'1' && a[0]<='9'){
//     	a.insert(0,"1");
//     }
//     else a.insert(1,"0");
//     cout<<a<<endl;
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
//     stack<char> st;
//     bool flag=true;
//     for(int i=0;i<s.size();i++)
//     {
//     	if((s[i]>='0' && s[i]<='9') || (s[i]>='a' && s[i]<='z') || s[i]=='<' || s[i]=='/' || s[i]=='>')
// 		 {
// 		 	// if(s[i]=='<' || s[i]=='/' || s[i]=='>')st.push(s[i]);
// 		 	flag=true;
// 		 }
// 		else {
// 		 	flag=false;
// 		 	break;
// 		 }
//     }
//     if(flag && s[0]=='<' && s[1]=='/' && s[s.size()-1]=='>' && s.size()>3)cout<<"SUCCESS"<<endl;
//     else cout<<"error"<<endl;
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
//   int n;
//   cin>>n;
//   ll a[n];
//   ll print[n];
//   vector<ll> odd,even;
//   loop(i,n,0)cin>>a[i];
//   sort(a, a + n, greater<ll>());
//   loop(i,n,0){
//   	if(a[i]%2==0)even.push_back(a[i]);
//   	else odd.push_back(a[i]);
//   }
//   for(int i=0;i<even.size();i++)
//   {
//   	cout<<even[i]<<" ";
//   	// if(odd.size()>0){
//   	// 	cout<<odd.front()<<" ";
//   	// 	odd.erase(odd.begin());
//   	// }
//   } 
//   int i=0;
//   while(i<odd.size())cout<<odd[i++]<<" ";
//   cout<<endl;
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
// ll gcdExtended(ll a, ll b, ll *x, ll *y)
// {
//     // Base Case
//     if (a == 0)
//     {
//         *x = 0;
//         *y = 1;
//         return b;
//     }
 
//     ll x1, y1; // To store results of recursive call
//     ll gcd = gcdExtended(b%a, a, &x1, &y1);
 
//     // Update x and y using results of
//     // recursive call
//     *x = y1 - (b/a) * x1;
//     *y = x1;
 
//     return gcd;
// }
// void solve()
// {
//     ll a,b,x,y;
//     cin>>a,b;
//     if(gcdExtended(a,b,&x,&y)==1)cout<<"Yes"<<endl;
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

#include<bits/stdc++.h>
#define ll long long int
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
void solve()
{

		   int a,b;
		   cin>>a>>b;
		    if(b % 2 ==0)
		    cout<<"YES"<<endl;
		    else
		    cout<<"NO"<<endl;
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