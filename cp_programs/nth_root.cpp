#include<bits/stdc++.h>
#define ll long long int
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
double multiply(double a,int n)
{
    double mul=1;
   loop(i,n,0)mul*=a;
   return mul;
}
void solve()
{
    double a,n;
    cin>>a>>n;
    double low=1,high=a;
    double root;
    while(high-low>1e-5)
    {
        double mid=(low+high)/2.0;
        if(multiply(mid,n)>a){
            high=mid;
        }
        else low=mid;
    }
    cout<<high<<endl;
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

//complexity= nlog(m*5)