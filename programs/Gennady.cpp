#include<iostream>
#include<climits>
#include<vector>
#include<utility>
using namespace std;

bool intersect(int *arr,int l,int h)
{
       for(int i=l+1;i<h;i++)
        {
            if(arr[i]>arr[h] || arr[i]>arr[l])
            return true;
        }
   
    return false;
}
int sum(int *arr,int n)
{
    int s=INT_MIN;
    vector<pair<long long int,long long int>> vec;
    vector<long long int> sm;
    for(int j=1;j<n;j++)
    {
        int i=0,k=j-1;
        while(i<j)
        {
            pair<long long int,long long int> p1;
            p1.first=i;
            p1.second=j;
            vec.push_back(p1);
            sm.push_back(j-i);
            i++; 
        }
    }
    for(auto k=0;k!=vec.size();k++)
    {
          if(s<sm[k] && !intersect(arr,vec[k].first,vec[k].second))
            s=sm[k]; 
    }
    return s;
}
int main()
{
    int T;
    cin>>T;
    while(T>0)
    {
        int n;
        cin>>n;
        int *arr=new int[n];
        for(int i=0;i<n;i++)
            cin>>arr[i];
        cout<<sum(arr,n)<<endl;    
        T--;
    }
}