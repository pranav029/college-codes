#include<iostream>
using namespace std;

int*  built(int arr[],int *seg,int s,int l,int r)
{
     if(l==r)
     {
         seg[s]=arr[l];
         return seg;
     }
     int mid=(l+r)/2;
     seg=built(arr,seg,2*s+1,l,mid);
     seg=built(arr,seg,2*s+2,mid+1,r);
     seg[s]=seg[2*s+1]+seg[2*s+2];
     return seg;
}
int sum(int *seg,int s,int l,int r,int s1,int s2)
{
    if(s1>s2)return 0;
    if(l==s1 && r==s2)return seg[s];
    int mid=(l+r)/2;
    return sum(seg,2*s+1,l,mid,s1,s2>mid?mid:s2)+sum(seg,2*s+2,mid+1,r,mid+1>s1?mid+1:s1,s2);
}
int main()
{
    int arr[]={1,2,3,4,5,6};
    int n=6;
    int *seg=new int[4*n];
    seg=built(arr,seg,0,0,5);
    // for(int i=0;i<20;i++)
    //  cout<<seg[i]<<" ";
     cout<<endl<<sum(seg,0,0,5,4,5);
}