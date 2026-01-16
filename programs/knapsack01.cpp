#include<iostream>
using namespace std;
#define f(i,n) for(int i=0;i<n;i++)
int knapsack(int *val,int *w,int W,int cost,bool *visited,int n,int *max)
{
   if(W==0)
   {
    //    cout<<cost<<endl;
       if(*max<cost)*max=cost;
       return 1;
   }
   if(W<0)return 0;
   int temp=0;
   f(i,n)
   {
       if(!visited[i])
       {
           visited[i]=true;
           temp+=knapsack(val,w,W-w[i],cost+val[i],visited,n,max);
           visited[i]=false;
       }
   }
   return temp;
}

int main()
{
    cout<<"\nPRANAVMANI TRIPATHI\nBTECH/60077/19\n\n";
    int n,W;
    cout<<"Enter no of items:";
    cin>>n;
    int *val=new int[n];
    int *w=new int[n];
    cout<<"\nEnter bag capacity:";
    cin>>W;
    cout<<"\nEnter weight and value:\n";
    bool *visited=new bool[n];
    f(i,n)visited[i]=false;
    int max=0;
    f(i,n)
    {
       cin>>w[i];
       cin>>val[i];
       visited[i]=false;
    }
    int temp=knapsack(val,w,W,0,visited,n,&max);
   if(temp)cout<<"\n"<<" Possible\n"<<"Max Profit: "<<max;
   else
   cout<<"\nNot Possible!!";
}