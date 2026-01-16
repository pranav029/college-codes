#include<iostream>
#include<string>
using namespace std;
int find(string str,string s)
{
   int count=0;
   for(int i=0;i<str.length();i++)
   {
       if(str[i]==s[0])count++;
   }
   return count;
}
int main()
{
        cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
    string str,s;
    cout<<"Enter a string:\n";
    getline(cin,str);
    cout<<"Enter substring to be searched:\n";
    getline(cin,s);
    int t=find(str,s);
    if(t) cout<<"Total "<<s<<" found :"<<t;
    else cout<<s<<" not found";
}