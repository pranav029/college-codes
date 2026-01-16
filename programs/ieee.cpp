#include<iostream>
#include<vector>
#include<string.h>
#include"sum.h"
#include"quick.h"
using namespace std;



// int main()
// {
//     string s="dog Rounik Rounik dog";
//     string t="abba";
//     string loc="";
//     vector<string> store;
//     for(int i=0;i<=s.size();i++)
//     {
//         if(s[i]==' '|| s[i]=='\0')
//         {
//             store.push_back(loc);
//             loc="";
//         }
//         else
//         {
//             loc=loc+s[i];
//         } 
//     }
//     if(t.size()!=store.size())
//             return false;
    
//     int a[t.size()]={0},b[store.size()]={0};
//     for(int i=0;i<store.size();i++)
//     {
//         if(a[i]==0)
//         {
//             for(int j=0;j<store.size();j++)
//           {
//                 if(t[i]==t[j] && a[j]==0)
//                 {
//                      a[j]=i+1;
//                 }
                
//                 if(store[i].compare(store[j])==0 && b[j]==0)
//                 {
//                      b[j]=i+1;
//                 }
                
//             }
//         }
        
//     }

// int c=1;
//    for(int i=0;i<t.size();i++)
//    {
//        if(a[i]!=b[i])
//        {
//            c=0;
//        }
//    }

//    if(c)
//    {
//        cout<<endl<<"Same pattern";
//    }
//    else
//    {
//        cout<<"Not Same";
//    }
   
//     return 0;
// }

 
  bool  X(vector<int>& deck) {
       vector<int> count;
        vector<bool> hash(deck.size(),false);
        int i=2,n;
        while(1)
        {
          if(deck.size()%i==0)
          {
            n=i;
            break;
          }
          i++;
        }
        cout<<"n="<<n<<"/";
        for(int i=0;i<deck.size();i++)
        {
            if(!hash[i])
            {
                int c=0;
                for(int j=0;j<deck.size();j++)
                 {
                   if(deck[i]==deck[j])
                   {
                     hash[j]=true;
                      c++;
                   } 
                  
                 }
                  cout<<" "<<c;
                count.push_back(c);
            }
            
        }
       
          // if(count.size()%n==0)
          // return true;
          int curr=count.back();
          while(!count.empty())
          { 
            if(curr<n)
            return false;
             if(curr==n)
             {
              count.pop_back();
              
               curr=count.back();
             }
             else
             {
               curr=curr-n;
             }
          }
          cout<<endl;
        return true;
    }

int  subarray(int arr[],int n)
{
  int sum=0,h=0;
   for(int i=0;i<n;i++)
   {
     sum+=arr[i];
     if(sum==0)
     {
       if(i>h)
       h=i+1;
     }
     subarray(arr,n-1);
   }
   return h;
}
int main()
{
  //  vector<int> v={0,0,0,0,0,0,0,0,0,1,1,1,2,2,2,3,3,3};
  //  cout<<"final"<<X(v);
  int arr[8]={15,-2,2,-8,1,7,10,23};
  // for(int i=0;i<6;i++)
  // {
  //   cout<<" "<<arr[i];
  // }
  // cout<<endl;
  // quick(arr,0,5);
  // for(int i=0;i<6;i++)
  // {
  //   cout<<" "<<arr[i];
  // }
  //int arr[]={​​​​15,-2,2,-8,1,7,10,23}​​​​;
   cout<<subarray(arr,8);
   return 0;
}