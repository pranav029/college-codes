/* Here i have only implemented the functions,i haven't
   built a tree */

#include<bits/stdc++.h>
using namespace std;
class node{
public:
	int data;
	node* left,*right;
	bool hasNext(node* root);
	int getNext(node* root);
};

bool node::hasNext(node* root)
{
	return node->left!=nullptr;
}

int node::getNext(node* root)
{
	return root->data;
}


Time of both hasNext and getNext:O(1)
Space of both :O(1)