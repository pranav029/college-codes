
#include <bits/stdc++.h>
using namespace std;
class node
{
public:
  int data;
  node *l_child;
  node *r_child;
    node (int data):data (data), l_child (nullptr), r_child (nullptr)
  {
  };
  void inorder (node *);
  node *insert (node *, int);
  node *dlt (node * root, int del);
  int inc_succ (node * root);
  node* lca(node* ,int,int);
  node* lca_helper(node*,int,int);
};

void node::inorder (node * root)
{
  if (!root)
    return;
  inorder (root->l_child);
  cout << root->data << " ";
  inorder (root->r_child);
}

node *
node::insert (node * root, int data)
{
  if (!root)
    return new node (data);
  if (root->data > data)
    root->l_child = insert (root->l_child, data);
  else
    root->r_child = insert (root->r_child, data);
  return root;
}

node *
node::dlt (node * root, int del)
{
  if (!root)
    return nullptr;
  if (root->data > del)
    root->l_child = dlt (root->l_child, del);
  else if (root->data < del)
    root->r_child = dlt (root->r_child, del);
  else
    {
      if (!root->r_child && !root->l_child)
	{
	  delete (root);
	  root=nullptr;
	}
      else if (!root->l_child)
	{
	  node *temp = root;
	  root = temp->r_child;
	  delete (temp);
	}
      else if (!root->r_child)
	{
	  node *temp = root;
	  root = temp->l_child;
	  delete (temp);
	}
      else
	{
	  int succ = inc_succ (root->r_child);
	  root->data = succ;
	  root->r_child = dlt (root->r_child, succ);
	}
    }
    return root;
}

int
node::inc_succ (node * root)
{
  node *temp = root;
  while (temp->l_child)
    temp = temp->l_child;
  return temp->data;
}
node* node::lca(node* root,int a,int b)
{
  if(!root)return nullptr;
  if(root->data==a || root->data==b)return root;
  node* l_stree=lca(root->l_child,a,b);
  node* r_stree=lca(root->r_child,a,b);
  if(!l_stree && !r_stree)return nullptr;
  if(!l_stree)return r_stree;
  if(!r_stree)return l_stree;
  return root;
}
int
main ()
{
  node T (0);
  node *root = nullptr;
  root = T.insert (root, 5);
  root = T.insert (root, 4);
  root = T.insert (root, 9);
  root = T.insert (root, 1);
  root = T.insert (root, 15);
  root = T.insert (root, 10);
  root = T.insert (root, 21);
  T.inorder (root);
  root = T.dlt (root, 4);
  cout << endl;
  T.inorder (root);
  cout<<endl<<T.lca(root,10,21)->data;

  return 0;
}




