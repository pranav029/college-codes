#include<iostream>
#include<cstring>
using namespace std;
void solve();
int main()
{
    // int n;
    // cin>>n;
    // int arr[n],s[n+1];
    // memset(s,0,sizeof(s));
    // for(int i=0;i<n;i++)
    // {
    //   cin>>arr[i];
    //   s[arr[i]]++;
    // }
    // int e,t;
    // for(int i=0;i<n+1;i++)
    // {
    //     if(s[i]==0)e=i;
    //     if(s[i]==2)t=i;
    // } 
    // cout<<t<<" "<<e;
    solve(); 
}

void solve()
{
  int n;
    cin>>n;
    int arr[n];
    unsigned int sum=0,prod=1;
    int nSum=n*(n+1);
    nSum>>=1;
    long long mod=1000000000+7;
    for(int i=0;i<n;i++)
    {
      cin>>arr[i];
      sum+=arr[i];
      prod=prod*arr[i];
      // prod%=mod;
    }

    cout<<prod<<" ";
    int miss=1;
    for(int i=2;i<=n;i++)
    {
      if(prod%i){
         miss=i;
         break;
      }
    }
     cout<<(1^3^3^2^4)<<endl;
    cout<<(sum+miss)-nSum<<" "<<miss;
}