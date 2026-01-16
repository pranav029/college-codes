#include<bits/stdc++.h>
#define ll long long int
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
int xr_mat[100][100];
void solve()
{
    int n,k;
    cin>>n>>k;
    cout<<(n*(n+1))/2<<endl;
    int y=1^n,temp=1;
    int p = (int)(log2(y));
    while(p--)
    { 
        y|=temp;
        temp<<=1;
        cout<<temp<<" ";
    }
    // cout<<();
    // if(k==1){cout<<n<<endl; return;}
    // if(k==2){cout<<temp<<" "<<(y^temp)<<endl; return;}
    // vector<int> vec;
    // int prev=y^temp;
    // for(int j=0;vec.size()<k;j++)
    // {
    //     if(temp!=prev){cout<<(temp)<<" ";
    //     vec.push_back(temp);}
    //     temp--;
    // }
    // cout<<endl;
}
int main()
{
    int x=0;
    for(int i=1;i<21;i++)
    {
      x^=i;
      xr_mat[0][i-1]=x;
    }
    int xr=1;
    for(int i=1;i<20;i++)
    {
        for(int j=i;j<20;j++)
        {
            xr_mat[i][j]=xr_mat[i-1][j]^xr;
        }
        cout<<endl;
        xr^=i+1;
    }

    for(int i=0;i<10;i++)
    {
        for(int j=0;j<10;j++)
        {
            if(j>=i)cout<<xr_mat[i][j]<<" ";
            else cout<<"  ";
        }
        cout<<endl;
        xr^=i+1;
    }
    // int T;
    // cin>>T;
    // while(T>0)
    // {
    //     solve();
    //     T--;
    // }
}