#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

void sub_seq(string s,string sub,int i,unordered_map<string,int> &ump)
{
    if(i==s.length()+1)return;
     if(ump.find(sub)==ump.end())
        ump[sub]=1;
    for(int j=i;j<s.length();j++)
    {
        sub_seq(s,sub+s[j],j+1,ump);
    }
}

int main()
{
    string s1="AGGTAB";
    string s2="GXTXAYB";
    unordered_map<string,int> ump1,ump2;
    sub_seq(s1,"",0,ump1);
    sub_seq(s2,"",0,ump2);
    string s="";
    unordered_map<string,int>::iterator it;
     for(it=ump1.begin();it!=ump1.end();it++)
     {
         if(ump2.find(it->first)!=ump2.end() && it->first.length()>s.length())
         s=it->first;
     }
     cout<<s<<" "<<s.length();
    
}