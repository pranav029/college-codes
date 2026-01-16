/*Here i have tried to put either 1 or 2 at each step
and checked if the move produceses the desired result 
if got the desired result then the res gets incremented 
oterwise no increment is done */
#include<bits/stdc++.h>
#define ll long long int
#define pb push_back
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
int find_max(int n,int k)
{
	if(k>n)return 0;
	if(n==k)return 1;
	return find_max(n,k+1)+find_max(n,k+2);
}
void solve()
{
    int n;
    printf("Enter number of steps :\n");
    scanf("%d",&n);
    int maxi=find_max(n,0);
    cout<<maxi<<endl;
}
int main()
{
    int T=1;
    // cin>>T;
    while(T--)solve();
}