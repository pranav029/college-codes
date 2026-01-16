#include <iostream>
#include<vector>
#include<stack>
#include<algorithm>
using namespace std;
bool sortby(const stack<int> &a, 
              const stack<int> &b) 
{ 
    return (a.top() < b.top()); 
} 
int b_search(vector<stack<int>> v,int key,int l,int h)
{
     if(l>h)
      {
        // if(v[h].top()>key)
        return -1;
        // return -1;
      }
     int mid=(l+h-1)/2; 
     if(v[mid].top()>key)
     {
      int temp=b_search(v,key,l,mid-1);
        if(temp==-1) return mid; 
        return temp;
     }
      return b_search(v,key,mid+1,h);
}

int main() {
      int n,t;
      cin>>t;
      while(t>0)
      {
              cin>>n;
              int *arr=new int[n];
              for(int i=0;i<n;i++)
                cin>>arr[i];
                
                vector<stack<int>> v;
                stack<int> s;
                s.push(arr[0]);
                v.push_back(s);
              for(int i=1;i<n;i++)
              {
                int k=0;
                bool pass=true;
                //  while(k<v.size())
                //  {
                //      if(arr[i]<v[k].top())
                //      {
                //        v[k].push(arr[i]);
                //        pass=false;
                //        break;
                //      }
                //      k++;
                //  }
                  if(v.size()==1 && v[0].top()>arr[i])
                  {
                      v[0].push(arr[i]);
                  }
                  else
                  {
                      int temp=b_search(v,arr[i],0,v.size()-1);
                     if(v[temp].top()>arr[i])
                      v[temp].push(arr[i]);
                     else
                     {
                        stack<int> s1;
                     s1.push(arr[i]);
                     v.push_back(s1);
                     }
                    
                   }   
                   sort(v.begin(),v.end(),sortby);  
              }
              cout<<v.size()<<" ";
              for(int i=0;i<v.size();i++)
              {
                cout<<v[i].top()<<" ";
              } 
        t--;       
      }
	return 0;
}


// int main()
// {
//   // int arr[3][3]={{1,2,3},
//   //                {4,5,6},
//   //                {7,8,9}};
//   //         int *temp=arr[0];  
//   vector<stack<int>> v;
//   stack<int> s1,s2;
//   s1.push(1);
//   s1.push(3);
//   s2.push(7);
//   s2.push(9);
//   v.push_back(s2);
//   v.push_back(s1); 
//   sort(v.begin(),v.end(),sortby);  
//   cout<<v[0].top()<<" "<<v.size();
// }