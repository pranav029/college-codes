#include<iostream>
using namespace std;
void solve()
{
    int R,C,X;
    cin>>R>>C>>X;
    int A[R][C];
    int B[R][C];
    for(int i=0;i<R;i++)
    {
        for(int j=0;j<C;j++)
        {
            cin>>A[i][j];
        }
    }
    for(int i=0;i<R;i++)
    {
        for(int j=0;j<C;j++)
        {
            cin>>B[i][j];
            A[i][j]=B[i][j]-A[i][j];
        }
    }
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