/* Here i have used the concept of recursion and
backtracking to solve this problem */

#include<bits/stdc++.h>
using namespace std;
int mini;//mini keeps track of minimum stamps

/*Here i have created a function which creates all the subset 
having sum equal to desired value and updates the ans vector 
upon getting the minimum sum subset so far*/
void calc_helper(vector<int> vec,vector<int> temp,vector<int> &ans,int i,int sum,int val)
{
	if(i>vec.size())return;
	if(sum==val){
		if(ans.size()<mini){
			mini=ans.size();
			ans=temp;
		}
		return;
	}
	for(int j=i;j<vec.size();j++)
	{
		temp.push_back(vec[j]);
		calc_helper(vec,temp,ans,j+1,sum+vec[j],val);
		temp.pop_back();
	}
}

 /*calc function takes original vector and the value and
returns the answer vector */
vector<int> calc(vector<int> vec,int val)
{
	vector<int> ans;
	calc_helper(vec,ans,ans,0,0,val);
	return ans;
}
signed main()
{
	mini=INT_MAX;
	int n,val;
	cin>>n>>val;
	vector<int> vec(n),ans;
	for(int i=0;i<n;i++)cin>>vec[i];
    ans=calc(vec,val);

    /*if ans vector has size greater than 0 then we have
    got our answer otherwise we will print -1*/
	if(ans.size()){
		cout<<"Minimum stamps required: "<<ans.size()<<endl;
		for(auto x:ans)cout<<x<<" ";
	}
	else cout<<-1<<endl;
}

Here we are generating all the possible subset with the desired sum,
so this operation will take exponential time.Total number of subsets
of a N numbers will be 2^n.I have used one ans vector to store the result.
Time:O(2^n)
Space:O(n)


