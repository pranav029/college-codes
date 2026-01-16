#include<iostream>
using namespace std;

void swap(int &a,int &b)
{
    int swap=a;
    a=b;
    b=swap;
}
int main()
{
    int arr[]={1,0,1,1,0,0,1,0,1,0,0};
    int k=0;
    /* Sorting using count 

    int one=0,zero=0;
    for(int i=0;i<11;i++)
    {
        if(arr[i]==1)one++;
        if(arr[i]==0)zero++;
    }
    for(int i=0;i<zero;i++)
      arr[i]=0;
    for(int i=zero;i<11;i++)
      arr[i]=1; */


     //sorting using swap 
    for(int i=1;i<11;i++)
    {
         if(arr[i]<arr[k])
           {
               swap(arr[k],arr[i]);
               k++;
           }
    }
    for(int i=0;i<11;i++)
      cout<<arr[i]<<" ";
}