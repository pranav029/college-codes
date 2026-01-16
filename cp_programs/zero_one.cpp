/*Here i have used lower bound which returns the iterator 
of the first position where the element found else it will
return iterator to the end*/
#include<bits/stdc++.h>
#define ll long long int
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
void solve()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    loop(i,n,0)cin>>arr[i];
    auto it=lower_bound(arr.begin(),arr.end(),1);
    if(it!=arr.end())cout<<it-arr.begin()<<endl;
    else cout<<-1<<endl;
}
int main()
{
    int T=1;
    // cin>>T;
    while(T--)solve();
}