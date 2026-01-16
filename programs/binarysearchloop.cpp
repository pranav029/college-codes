#include<iostream>
using namespace std;

bool binary_search(int *arr,int l,int h,int key)
{
   
    while(l<h)
    {
         int mid=(l+h)/2;
         if(arr[mid]==key)
         return true;
        if(key<=arr[mid])
        {
            h=mid;
        }
        else
        {
            l=mid+1;
        }
    }
    return false;
}

int main()
{
  cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
   int n,key;
     cout<<"Enter size of array:";
     cin>>n;
    int *arr= new int[n];
     cout<<"Enter array elements in sorted order:"<<endl;
     for(int i=0;i<n;i++)
      cin>>arr[i];
    for(int i=0;i<n;i++)
      cout<<arr[i]<<" ";
    cout<<endl<<"Enter the element to be searched:";
    cin>>key;
    if(binary_search(arr,0,n-1,key))
       cout<<"Element found!!";
    else
    cout<<"Element not found";   
   
    
}