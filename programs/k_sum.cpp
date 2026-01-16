//sliding window application
#include<iostream>
using namespace std;
int main()
{
    int n,k;
    cout<<"Enter array size and k size\n";
    cin>>n>>k;
    int arr[n];
    for(int i=0;i<n;i++)
     cin>>arr[i];
    int max=0,so_far=0;
    if(k>n)cout<<"Invalid window size";
    else{
        for(int i=0;i<n;i++)
        {
            so_far+=arr[i];
            if(i>=k-1){
                if(so_far>max){
                    max=so_far;
                }
                so_far-=arr[i-(k-1)];
                int m=0;
                cout<<"Max of ";
                for(int j=i-k+1;j<=i;j++)
                 {
                     cout<<arr[j]<<" ";
                     if(m<arr[j])m=arr[j];
                 }
                 cout<<"is : "<<m<<endl;
            }
        }
        cout<<"\n"<<max;
    }
    
}

//more optimized solution needed here
//future practice needed