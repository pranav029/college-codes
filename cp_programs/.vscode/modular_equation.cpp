#include<iostream>
#define ll long long
using namespace std;
void solve()
{
    ll M,N;
    cin>>N>>M;
    ll c=0;
    // for(int i=1;i<=N;i++)
    // {
    //     for(int j=i+1;j<=N;j++)
    //     {
    //         if((M%i)%j==(M%j)%i)c++;
    //     }
    // }
    for(int i=1;i<=N;i++)
    {
        ll temp=M%i;
        if(temp==0){
            for(int k=1;k<=M/2;k++)
              {
                  if(M%k==0 && k<=N)c++;
              }
        }
        else{
            for(int k=temp;k<M;k++)
            {
                if(M%k==temp)c++;
            }
        }
    }
    cout<<c<<endl;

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