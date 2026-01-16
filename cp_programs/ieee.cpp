#include<bits/stdc++.h>
#define int long long int
#define pb push_back
#define mk make_pair
#define pr(a,b) pair<a,b>
#define vec(a) vector<a>
#define ump unordered_map
#define loop(i,n,a) for(int i=a;i<n;i++)
using namespace std;
int const mod=1e9+7;
int add(int a,int b)
{
	return ((a%mod)+(b%mod))%mod;
}
int sub(int a,int b)
{
	return (mod+a-b)%mod;
}
int mul(int a,int b)
{
	return ((a%mod)*(b%mod))%mod;
}
int precedence(char op){
	if(op == '+'||op == '-')
	return 1;
	if(op == '*'||op == '/')
	return 2;
	return 0;
}

int applyOp(int a, int b, char op){
	switch(op){
		case '+': return add(a,b);
		case '-': return sub(a,b);
		case '*': return mul(a,b);
		case '/': return a / b;
	}
	return 1;
}

int evaluate(string tokens){
	int i;
	
	stack <int> values;
	stack <char> ops;
	
	for(i = 0; i < tokens.length(); i++){
		
		if(tokens[i] == ' ')
			continue;
		
		else if(tokens[i] == '('){
			ops.push(tokens[i]);
		}
		
		else if(isdigit(tokens[i])){
			int val = 0;
			
			while(i < tokens.length() &&
						isdigit(tokens[i]))
			{
				val = (val*10) + (tokens[i]-'0');
				i++;
			}
			
			values.push(val);
			
			i--;
		}
		
		else if(tokens[i] == ')')
		{
			while(!ops.empty() && ops.top() != '(')
			{
				int val2 = values.top();
				values.pop();
				
				int val1 = values.top();
				values.pop();
				
				char op = ops.top();
				ops.pop();
				
				values.push(applyOp(val1, val2, op));
			}
			
			if(!ops.empty())
			ops.pop();
		}
		
		else
		{
			while(!ops.empty() && precedence(ops.top())
								>= precedence(tokens[i])){
				int val2 = values.top();
				values.pop();
				
				int val1 = values.top();
				values.pop();
				
				char op = ops.top();
				ops.pop();
				
				values.push(applyOp(val1, val2, op));
			}
			
			ops.push(tokens[i]);
		}
	}
	
	while(!ops.empty()){
		int val2 = values.top();
		values.pop();
				
		int val1 = values.top();
		values.pop();
				
		char op = ops.top();
		ops.pop();
				
		values.push(applyOp(val1, val2, op));
	}
	
	return values.top();
}
inline bool close(char c,char x)
{
  if(x=='}' && c=='{')return true;
  if(x==']' && c=='[')return true;
  if(x==')' && c=='(')return true;
  return false;
}
bool valid(string s)
{
	if(s[0]>='1' && s[0]<='9'){}
		else return false;
	if(s[s.size()-1]>='1' && s[s.size()-1]<='9'){}
		else return false;
	vector<char> stk;
	for(int i=0;i<s.size();i++){
     if(stk.size() && close(stk.back(),s[i]))stk.pop_back();
     else{
        if(s[i]=='[' || s[i]==']' || s[i]=='{' || s[i]=='}' || s[i]=='(' || s[i]==')')
          stk.push_back(s[i]);
     }

     if(i>0 && i<s.size()-1){
     	if(precedence(s[i])!=0){
     		if(s[i-1]>='0' && s[i-1]<='9'){}
     		else if(s[i-1]>='0' || s[i-1]==')'){}
     			else return false;
     		if(s[i+1]>='0' && s[i+1]<='9'){}
     		else if(s[i+1]>='0' || s[i+1]=='('){}
     			else return false;
     	}
     }
   }
   // cout<<stk.size()<<endl;
   if(stk.size())return false;
   return true;

}
void solve()
{
	string s;
	cin>>s;
	if(valid(s))cout<<evaluate(s)<<endl;
	else cout<<"invalid"<<endl;
}
signed main()
{
   ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T;
    cin>>T;
    while(T--)solve();
}

