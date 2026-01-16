// //jai bajrangbali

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
//     vec(ll) v(n),odd,even,ans;
//     loop(i,n,0){
//     	cin>>v[i];
//     	if(v[i]%2==0)even.pb(v[i]);
//     	else odd.pb(v[i]);
//     }
//     // if(even.size()==odd.size() || even.size()>odd.size()){
//     // 	cout<<-1<<endl;
//     // 	return;
//     // }
//     // if((odd.size()-even.size())%2!=0){
//     // 	cout<<-1<<endl;
//     // 	return;
//     // }
//    //  if(odd.size()==even.size() && odd.size()%2!=0){
//    //  	int i=0,j=0;
//    //  	while(i<even.size() && j<odd.size()){
//    //  		cout<<even[i++]<<" "<<odd[j++]<<" ";
//    //  	}
//    //  	cout<<endl;
//    //  }else{
//    //  	cout<<-1<<endl;
//  		// return;
//    //  }
//     // int i=0,j=0;
//     // ll sum=0;
//     // while(i<even.size() && j<odd.size())
//     // {
//     // 	ans.pb(odd[j]);
//     // 	ans.pb(even[i]);
//     // 	sum+=abs(even[i++]-odd[j++]);
//     // }
//     // while(i<even.size()){
//     // 	ans.pb(even[i]);
//     // 	sum+=abs(ans[ans.size()-1]-even[i++]);
//     // }
//     // while(j<odd.size()){
//     // 	ans.pb(odd[j]);
//     // 	sum+=abs(ans[ans.size()-1]-odd[j++]);
//     // }
//     // if(sum%2==0){
//     // 	cout<<-1<<endl;
//     // 	return;
//     // }else {
//     // 	for(auto x:ans)cout<<x<<" ";
//     // 		cout<<endl;
//     // }
// }
// signed main()
// {
//     int T;
//     cin>>T;
//     while(T--)solve();
// }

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
// vec(ll) print(vec(ll) even,vec(ll) odd)
// {
// 	int i=0,j=0;
//     ll sum=0;
//     vec(ll) ans;
//     while(i<even.size() && j<odd.size())
//     {
//     	ans.pb(odd[j]);
//     	ans.pb(even[i]);
//     	sum+=abs(even[i++]-odd[j++]);
//     }
//     while(i<even.size()){
//     	ans.pb(even[i]);
//     	sum+=abs(ans[ans.size()-1]-even[i++]);
//     }
//     while(j<odd.size()){
//     	ans.pb(odd[j]);
//     	sum+=abs(ans[ans.size()-1]-odd[j++]);
//     }
//     return ans;
// }
// void solve()
// {
//     ll n;
//     cin>>n;
//     vec(ll) v(n),odd,even,ans;
//     loop(i,n,0){
//     	cin>>v[i];
//     	if(v[i]%2==0)even.pb(v[i]);
//     	else odd.pb(v[i]);
//     }
//     if(even.size()>odd.size()){
//     	if(odd.size()%2==0){
//     		cout<<-1<<endl;
//     		return;
//     	}else{
//             ans=print(even,odd);
//     	}
//     }else if(even.size()<odd.size()){
//     	int a=even.size();
//     	int b=odd.size();
//     	if(even.size()%2!=0 && abs(a-b)%2==0){
//     		ans=print(even,odd);
//     	}else{
//     		cout<<-1<<endl;
//     		return;
//     	}

//     }else{
//     	if(odd.size()==even.size() && odd.size()%2!=0){
//     		ans=print(even,odd);
//     	}else{
//     		cout<<-1<<endl;
//     		return;
//     	}
//     }
//     for(auto x:ans)cout<<x<<" ";
//     	cout<<endl;
// }
// signed main()
// {
//     int T;
//     cin>>T;
//     while(T--)solve();
// }