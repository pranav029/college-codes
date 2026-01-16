/* here at each step i fixed a character in the string
and called the function again for the rest part of the string.
I first fixed the first character then did swapping on the remaining
charaters to generate the permutation.
Since r is given we will stop after r moves for each r recursive
calls and push the result into the vector */
#include<bits/stdc++.h>
#define ll long long int
#define pb push_back
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
vector<string> permute(string s,int i,int r,vector<string> ans)
{
	if(r>s.size() || r==0){
		cout<<"permutation not possible!!\n";
		return ans;
	}
   if(i==r){
   	 ans.pb(s.substr(0,r));
   	 return ans;
   }
   for(int j=i;i<s.size();i++)
   {
   		swap(s[i],s[j]);
   		ans=permute(s,j+1,r,ans);
   		swap(s[i],s[j]);
   }
   return ans;
}
void solve()
{
    string s;
    int r=0;
    printf("Enter a string :\n");
    getline(cin,s);
    printf("Enter r :\n");
    scanf("%d",&r);
    vector<string> ans=permute(s,0,r,ans);
    for(auto x:ans)cout<<x<<endl;
}
int main()
{
    int T=1;
    // cin>>T;
    while(T--)solve();
}