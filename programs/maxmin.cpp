#include<iostream>
using namespace std;

class search{
public:
    int max;
    int min;
};


search max_min(int *arr,int n)
{
    search T;
    T.max=arr[0];
    T.min=arr[0];
    for(int i=0;i<n;i++)
    {
        if(arr[i]>T.max)
          T.max=arr[i];
        if(arr[i]<T.min)
         T.min=arr[i];  
    }
     return T;
}

int main()
{
   cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
     int n;
     cout<<"Enter size of array:";
     cin>>n; 
    int key,*arr= new int[n];
     cout<<"Enter array elements"<<endl;
     for(int i=0;i<n;i++)
      cin>>arr[i];

    for(int i=0;i<n;i++)
      cout<<arr[i]<<" ";
    cout<<endl;
     search T;
    T=max_min(arr,n);
    cout<<"Max Element : "<<T.max<<endl;
    cout<<"Min Element : "<<T.min<<endl;
}