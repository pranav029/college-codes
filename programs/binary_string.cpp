#include<iostream>
using namespace std;
int cmn(string s1,string s2)
{
    int i;
    for(i=0;i<s1.length();i++)
    {
        if(s1[i]!=s2[i])break;
    }
    return i;
}
int main()
{
    int T;
    cin>>T;
    while(T>0)
    {
     int cost=0,M,N;
     cin>>N>>M;
     string s[N];
     for(int i=0;i<N;i++)
      {
          cin>>s[i];
          if(i==0)cost+=M;
          else{
              cost+=M-cmn(s[i-1],s[i]);
          }
      }
      cout<<cost<<endl;
      T--;
    }   
}