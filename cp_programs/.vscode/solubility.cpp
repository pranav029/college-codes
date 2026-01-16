#include<iostream>
#define ll long long
using namespace std;
void solve()
{
    ll X,A,B;
    cin>>X>>A>>B;
    cout<<(A+((100-X)*B))*10<<endl;
}
int main()
{
    ll T;
    cin>>T;
    while(T>0)
    {
        solve();
        T--;
    }
}