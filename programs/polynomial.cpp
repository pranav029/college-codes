#include<iostream>
#include<math.h>
#include<cmath>
#include <unordered_map>
#include<limits>
#define EPSILON 0.001
using namespace std;
// class term{
//     public:
//     float coeff;
//     float p_of_x;
// };
// float get(term t[],float x,int n)
// {
//      float sum=0;
//           for(int i=0;i<n+1;i++)
//           {
//               sum+=t[i].coeff*pow(x,t[i].p_of_x);
//           }
//           return sum;
// }
// float diffren(term d[],float x,int n)
// {
//     float sum=0;
//           for(int i=0;i<n;i++)
//           {
//               sum+=d[i].coeff*pow(x,d[i].p_of_x);
//           }
//           return sum;
// }
// term setter(term d,term t)
// {
//     d.coeff=t.coeff*t.p_of_x;
//     d.p_of_x=t.p_of_x-1;
//     return d; 
// }
// float newton(term t[],term d[],int n)
// {
//     float x=1;
//     int count=0;
//     bool flag=false;
//         float h =get(t,x,n)/ diffren(d,x,n);
//         // Here i am applying newton raphson method
//         while (abs(h) >= EPSILON)
//         {
//             if(count>100)
//             {
//                 flag=true;
//                 break;
//             }
//           h =get(t,x,n)/ diffren(d,x,n);
//           x = x - h;
//           count++;
//         }
//         if(flag)
//         {
//             x=0;
//         }
//         return x;
// }
// int main()
// {
//     cout<<"\nPRANAVMANI TRIPATHI\nBTECH/60077/19\n\n";
//         int n;
//     cout<<"Enter degree of polynomial:\n";
//     cin>>n;
//     term t[n+1];
//     term d[n+1];
//     for(int i=0;i<n+1;i++)
//     {
//         if(i==n)
//         {
//             t[i].p_of_x=0;
//             cout<<"Enter constant:\n";
//             cin>>t[i].coeff;
//             continue;
//         }
//         cout<<"Enter coeffic of x^"<<n-i<<endl;
//         cin>>t[i].coeff;
//         t[i].p_of_x=n-i;
//         d[i]=setter(d[i],t[i]);
//     }
//     int tot=n;
//     if(n==1)n--;
//     int prev=t[0].p_of_x;
//     unordered_map<int,int> umap;
//     for(int j=0;true;j++)
//     {
//          if(n==0)
//         {
//             if(t[0].p_of_x==prev)break;
//             umap[(-1*t[1].coeff)/t[0].coeff]=1;
//             break;
//         }
//         prev=t[0].p_of_x;
//         float x=newton(t,d,n);
//         if(round(x)==0 ||isnan(x))
//         {
//             n--;
//             continue;
//         }
//         int temp=round(x);
//         if(umap.find(temp)==umap.end() && temp!=0)
//         {
//             umap[temp]=1;
//             n--;
//         }
//         term f[n+1];
//         for(int i=0;i<n+2;i++)
//         {
//             if(i==0)
//             {
//                 f[i].coeff=t[i].coeff;
//                 continue;
//             }
//           f[i].coeff=t[i].coeff-(f[i-1].coeff*(-1)*x);
//         }
//           int k=0;
//         while(k<n+1)
//         {
//             t[k].coeff=f[k].coeff;
//             t[k].p_of_x=n-k;
//             d[k]=setter(d[k],t[k]);
//             k++;
//         }    
//     }
//     if(umap.begin()==umap.end())
//     {
//         cout<<"\nSolution not possible or Imaginary roots";
//         return 0;
//     }
//     unordered_map<int,int>::iterator it;
//     cout<<"Roots are:";
//     for(it=umap.begin();it!=umap.end();it++)
//      cout<<it->first<<" ";
// }



void is_perfect(int a)
{
    float b=pow(a,0.5);
	b*=10;
	int x=(int)b;
	if(x%10==0)cout<<x%10<<endl;
	else cout<<x%10<<" *";
}
int main()
{
    is_perfect