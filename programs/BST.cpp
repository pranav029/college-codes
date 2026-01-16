#include<iostream>
#include<stack>
using namespace std;

class tree{
public:
    int data;
    tree *l_child;
    tree *r_child;
public:
   tree(int data)
   {
       this->data=data;
       l_child=nullptr;
       r_child=nullptr;
   }  

   tree *search(tree*,int);
   tree *insert(tree *,int);  
   tree *delete_node(tree *,int);
   void display(tree* root);
   tree *successor(tree*);
   void inorder_itr(tree *root);
   void inorder(tree* root);
   void preorder(tree* root);
   void postorder(tree* root);
};

tree* tree::search(tree* node,int key)
{
    if(node==nullptr)
    return nullptr;

    if(node->data==key)
     return node;
     else if(node->data>key)
    {
        tree* l=search(node->l_child,key);
        if(l==nullptr)
        return node;
        else
        return l; 
    }
    else //if (node->data<key)
    {
        tree* r=search(node->r_child,key);
        if(r==nullptr)
         return node;
        else
         return r;
    }
} 

 tree* tree::insert(tree *node,int data)
 {
  tree T(0);

  tree *temp=T.search(node,data);

   if(temp==nullptr)
     return new tree(data);
    else if(temp->data<data)
   {
       temp->r_child=new tree(data);
       return node;
   }  
  
       temp->l_child=new tree(data);
       return node; 
}

tree* tree::successor(tree *node)
{
    while(node && node->l_child!=nullptr)
    {
        node=node->l_child;
    }
    
    return node;
}

tree* tree:: delete_node(tree *node,int key)
{
    if(node==nullptr)
    return nullptr;

    if(node->data>key)
      node->l_child=delete_node(node->l_child,key);
    else if(node->data<key)
      node->r_child=delete_node(node->r_child,key);
    else{  
            if(node->l_child==nullptr && node->r_child==nullptr)
            {
                delete node;
                node=nullptr;
            }
            else if(node->l_child==nullptr)
            {
                tree* local=node;
                node=node->r_child;
                delete local;
            }
            else if(node->r_child==nullptr)
            {
                tree* local=node;
                node=node->l_child;
                delete local;
            }
            else
            {
                tree T(0);
                tree* local=T.successor(node->r_child);//finding smallest element in the right subtree
                node->data=local->data;
                node->r_child=delete_node(node->r_child,local->data);
            }
        }     
      return node;   
}


void tree::display(tree *root)
{
    if(root)
    {
        display(root->l_child);
        cout<<root->data<<" ";
        display(root->r_child);
    }
}
void tree::inorder_itr(tree* root)
{
    stack<tree*> s;
    tree* temp=root;
    while(temp!=nullptr || !s.empty())
    {
        while(temp)
        {
            s.push(temp);
            temp=temp->l_child;
        }
       cout<<s.top()->data<<" ";
       temp=s.top();
       s.pop();
       temp=temp->r_child;
    }
    
}
void tree::inorder(tree* root)
{
    if(root)
    {
        inorder(root->l_child);
        cout<<root->data<<" ";
        inorder(root->r_child);
    }
}
void tree::preorder(tree* root)
{
    if(root)
    {
        cout<<root->data<<" ";
        preorder(root->l_child);
        preorder(root->r_child);
    }
}
void tree::postorder(tree* root)
{
    if(root)
    {
        postorder(root->l_child);
        postorder(root->r_child);
        cout<<root->data<<" ";
    }
}


int main()
{
    cout<<"Pranavmani Tripathi\nBTECH/60077/19\n";
   int a;
    tree T(0),*node=nullptr;
    char ch='y';
    while(ch=='y' || ch=='Y')
    {
        cout<<"Enter value for the node"<<endl;
        cin>>a;
        node=T.insert(node,a);
        cout<<"Want to enter more Y/N"<<endl;
        cin>>ch;
    }
    cout<<"Preorder: ";
    T.preorder(node);
    cout<<endl;
    cout<<"Inorder: ";
    T.inorder(node);
    cout<<endl;
    cout<<"Postorder: ";
    T.postorder(node);
    cout<<endl;
}