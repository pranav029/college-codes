//successful submission
#include<iostream>
using namespace std;
#define ll long long
void solve()
{
    ll R,C,X;
    cin>>R>>C>>X;
    ll A[R][C],B[R][C];
    for(int i=0;i<R;i++)
    {
        for(int j=0;j<C;j++)
         cin>>A[i][j];
    }
    for(int i=0;i<R;i++)
    {
        for(int j=0;j<C;j++)
        {
            cin>>B[i][j];
            A[i][j]=B[i][j]-A[i][j];
        } 
    }
    bool flag=false;
    for(int i=0;i<R;i++)
    {
        for(int j=0;j<C;j++)
         {
             if(A[i][j]==0)continue;
             ll temp=A[i][j];
             if(X<=C-j)
             {
                 for(int k=j;k<j+X;k++)
                 {
                    A[i][k]-=temp;
                 }
             }
             else if(X<=R-i)
             {
                 for(int k=i;k<i+X;k++)
                   {
                      A[k][j]-=temp;
                   }
             }
             else{
                 flag=true;
                 break;
             }
         }
         if(flag)break;
    }
    if(flag)cout<<"No"<<endl;
    else cout<<"Yes"<<endl;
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