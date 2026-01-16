#include<bits/stdc++.h>
#define ll long long int
using namespace std;

int main()
{
    // ll a=5000,b=10;
    // ll sign=(a<0)^(b<0)?-1:1;
    // a=abs(a);
    // b=abs(b);
    // ll qut=0;
    // int i=0,pow=1;
    // while(pow<=a){
    //     pow=pow<<1;
    //     i++;
    //     if(i==31)break;
    // }
    // i--;
    // cout<<i<<endl;
    // while(b<a && i>=0)
    // {
    //     if((b<<i)<=a){
    //         qut |=(1LL<<i);
    //         a-=(b<<i);
    //     }
    //     i--;
    // }
    // cout<<(sign<0?0-qut:qut);
    // cout<<endl<<(INT_MIN);

    int x=0;
    for(int i=1;i<25;i++)
    {
        x^=i;
        cout<<x<<" "<<i<<endl;
    }
    int y=1^9,temp=1;
    int k = (int)(log2(y));
    while(k--)
    {
        y|=temp;
        temp<<=1;
    }
    vector<int> vec;
    int prev=y^temp,n=2;
    for(int j=0;vec.size()<n;j++)
    {
        if(temp!=prev){cout<<(temp)<<" ";
        vec.push_back(temp);}
        temp--;
    }
    return 0;
}