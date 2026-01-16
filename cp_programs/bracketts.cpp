#include<bits/stdc++.h>
using namespace std;

vector<char> stk;
inline bool close(char c,char x)
{
  if(x=='}' && c=='{')return true;
  if(x==']' && c=='[')return true;
  if(x==')' && c=='(')return true;
  return false;
}
string check(string s)
{
   for(char x:s){
     if(stk.size() && close(stk.back(),x))stk.pop_back();
     else{
        if(x=='[' || x==']' || x=='{' || x=='}' || x=='(' || x==')')
          stk.push_back(x);
     }
   }
   cout<<stk.size()<<endl;
   if(stk.size())return "Un_valid";
   return "Valid";
}
int main()
{
  string s="[{()}[]}";
  // for(auto x: s)cout<<x<<endl;
  cout<<check(s);

}

