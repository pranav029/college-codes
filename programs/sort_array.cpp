// #include<iostream>
// #include<algorithm>
// using namespace std;
// int binary(int *arr,int l,int h,int key)
// {
//     if(l>h)return -1;
//     int mid=(l+h)/2;
//     if(arr[mid]==key)return mid;
//     if(key<arr[mid])return binary(arr,l,mid,key);
//     else return binary(arr,mid+1,h,key);
// }
// bool is_perfect(int a)
// {
//     float b=pow(a,0.5);
// 	b*=10;
// 	int x=(int)b;
// 	if(x%10==0)return true;
// 	else return false;
// }
// int main()
// {
//     int n;
//     cin>>n;
//     int *arr=new int[n];
//     int *brr=new int[n];
//     for(int i=0;i<n;i++)
//      {
//         cin>>arr[i];
//         brr[i]=arr[i];
//      } 
//      sort(brr,brr+n);
//       for(int i=0;i<n;i++)
//      {
//          if(arr[i]!=brr[i])
//          {
//              int ind=binary(brr,0,n,arr[i]);
//              if(i*ind)
//              {
//                  cout<<"No"<<endl;
//              }
//          }
//      }  
//      cout<<"Yes\n"; 
// }






/*
	katana_handler
*/
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long

//all variables and functions below this line
const int MAXN=200005;
int SPF[MAXN], component[MAXN];
vector<int> graph[MAXN];
bool vis[MAXN];

void dfs(int node, int comp)
{
  	if(vis[node]) return;
	vis[node]=1;
	component[node]=comp;
	for(int child:graph[node])
	{
		if(!vis[child])
		{
			dfs(child,comp);
		}
	}
}

void MakeGraph()
{
  	int n = 2e5;
	vector<int> nextIndex(MAXN,-1);
	for(int i=n;i>=1;i--)
	{
		map<int,int> factors;
		int num=i;
		while(num>1)
		{
		  	int k = SPF[num];
			factors[k]++;
			num = num/k;
		}
		int residue=1;
		for(auto factor:factors)
		{
			if(factor.second % 2 == 1)
			{
				residue *= factor.first;
			}
		}
		if(nextIndex[residue]!=-1)
		{
			int u=i;
			int v=nextIndex[residue];
			graph[u].push_back(v);
			graph[v].push_back(u);
		}
		nextIndex[residue]=i;
	}
}

void solve()
{
	int n;
	cin>>n;
  	assert(1 <= n and n <= 2e5);
  	
	int v1[n], v2[n];
	for(int i=0;i<n;i++)
	{
		cin>>v1[i];
	  	assert(0 <= v1[i] and v1[i] <= INT_MAX);
	  	v2[i] = v1[i];
	}
	
	sort(v2, v2+n);
  	
 	for(int i=1;i<=n;i++){
		assert(component[i] != -1);
	  	//assert(component[i] < 70000);
	}
  	
  	
  	
  	int sz = 1;
  	for(int i=1;i<=n;i++)
	{
	  	sz = max(sz, component[i]);
	}

  	vector<int> before[sz+1], after[sz+1];
  	for(int i=1;i<=n;i++)
	{
		before[component[i]].push_back(v1[i-1]);
		after[component[i]].push_back(v2[i-1]);
	}
  	
	int flag=1;
	for(int i=1;i<=sz;i++)
	{
	  	assert(i <= sz);
	  	
		if(before[i].size() != after[i].size())
		{
			flag=0;
			break;
		}
		
	  
	  	sort(before[i].begin(), before[i].end());
	  	sort(after[i].begin(), after[i].end());
	  	
		for(int j=0;j<before[i].size();j++)
		{
			if(before[i][j] != after[i][j])
			{
				flag=0;
				break;
			}
		}
	  	if(!flag) break;
	}
  	
	if(flag == 1)
		cout<<"YES\n";
	else
		cout<<"NO\n";
}

void init()
{
	for(int i=1;i<MAXN;i++)
	SPF[i]=i;
	for(int i=2;i<MAXN;i+=2)
	SPF[i]=2;
	for(int i=3;i*i<MAXN;i+=2)
	{
		if(SPF[i]==i)
		{
			for(int j=i*i; j<MAXN; j+=i)
			if(SPF[j]==j)
				SPF[j] = i;
		}
	}
}

signed main()
{
	init();
  	MakeGraph();
  	int comp=1;
	for(int i=1;i<MAXN;i++)
	{
		if(!vis[i])
		{
			dfs(i,comp);
			comp++;
		}
	}
 
	int t;
	cin>>t;
  	assert(t < 1e5);
	while(t--)
	{
		solve();
	}
}









#include<bits/stdc++.h>

using namespace std;
const int mx_n = 200005;
int sf[mx_n];
void init() {
	for(int i = 1; i < mx_n; ++i) sf[i] = i;
	for(int i = 2; i * i < mx_n; ++i) {
		if(sf[i] == i) {
			int s = i * i;
			for(int j = i * i; j < mx_n; j += i) {
				for(; sf[j] % s == 0; sf[j] /= s);
			}
		}
	}
}

int a[mx_n], b[mx_n];
int main() {
	init();
	int t;
	cin >> t;
  	assert(t <= 1e5);
  	int tn = 0;
	while(t--) {
		int n;
		cin >> n;
	  	assert(n <= 2e5);
	  	tn += n;
	  	assert(tn <= 2e5);
		for(int i = 1; i <= n; ++i) {
			cin >> a[i];
		  	assert(a[i] >= 0 and a[i] <= INT_MAX);
			b[i] = a[i];
		}
		sort(b+1, b+n+1);
		vector<vector<int>> before(n+1), after(n+1);
		for(int i = 1; i <= n; ++i) {
			before[sf[i]].push_back(a[i]);
			after[sf[i]].push_back(b[i]);
		}
		bool ok = true;
		for(int i = 1; i <= n; ++i) {
			sort(before[i].begin(), before[i].end());
			if(before[i] != after[i]) {
				ok = false;
				break;
			}
		}
		
		cout << (ok? "YES": "NO") << endl;
	}
	
	
	return 0;
} 