#include<bits/stdc++.h>
using namespace std;
class node{
public:
	char data;
	bool isOperator;
	node* left;
	node* right;
	node(char data,bool is):data(data),isOperator(is),left(nullptr),right(nullptr){};
	int fnd(char dat,int a,int b);
	int calc(node* root);
};
/* fnd function does the calculation according to the 
 operator which is being passed */
int node::fnd(char dat,int a,int b)
{
	switch(dat)
	{
		case '+':return a+b;
		case '-':return a-b;
		case '*':return a*b;
		case '/':return a/b;
	}
	return 0;
}

int node::calc(node* root)
{
	if(!root)return 0;
	char op;
	int a=calc(root->left);
	cout<<root->data;
	if(root->isOperator)op=root->data;
	else return ((int)root->data)-48;
	int b=calc(root->right);
	int ans=fnd(op,a,b);
	return ans;
}

signed main()
{
	/* Created a simple expression tree */
	node *head=nullptr,T(0,false);
	head=new node('+',true);
	head->left=new node('5',false);
	head->right=new node('*',true);
	head->right->left=new node('2',false);
	head->right->right=new node('5',false);
	/* Called calc function which is doing 
	 an inorder traversal and collecting data on
	 each node and calculates and returns the answer
	 in int type */
	int ans=T.calc(head);
	cout<<endl<<ans;
}

Here i am just doing an Inorder traversal which takes linear
time.
Time:O(n)
Space:O(1)