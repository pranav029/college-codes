#include<iostream>
using namespace std;
int max(int a,int b)
{
    return a>b?a:b;
}
int knapsack(int *item,int *val,int n,int w,int **dp)
{
    if(n<0 || w==0)return 0;
        if(dp[n][w-1]!=-1) return dp[n][w-1];
    if(item[n]>w) return knapsack(item,val,n-1,w,dp);
    dp[n][w-1]=max(val[n]+knapsack(item,val,n-1,w-item[n],dp),knapsack(item,val,n-1,w,dp));
    return dp[n][w-1];
}
int main()
{
    cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
    int *item,*val,**dp,n,w;
    cout<<"Enter n"<<endl;
    cin>>n;
    item=new int[n];
    val=new int[n];
    dp=new int*[n];
    cout<<"Enter W"<<endl;
    cin>>w;
    for(int i=0;i<n;i++)
      dp[i]=new int[w];
     for(int i=0;i<n;i++)
     {
         for(int j=0;j<w;j++)
         dp[i][j]=-1;
     } 
    cout<<"Enter weights and vals:"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>item[i];
        cin>>val[i];
    } 
    cout<<knapsack(item,val,n-1,w,dp); 
}
