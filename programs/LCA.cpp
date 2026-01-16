#include<iostream>
#include<vector>
using namespace std;
class node{
    public:
    int data;
    node* l_child;
    node* r_child;
    node(int data):data(data),l_child(NULL),r_child(NULL){};
    int lca(node*,int,int);
    node* insert(node* root);
    bool path(node*,int,vector<int>&v); 
    void inOrder(node* root) 
    { 
        if(!root)return; 
        inOrder(root->l_child); 
        cout<<root->data<<" "; 
        inOrder(root->r_child); 
    } 
}; 
node* node::insert(node* root){ 
    cout<<"Enter data else -1 to return this node:\n"; 
    int n;
    cin>>n;
    if(n==-1)return NULL;
    root=new node(n);
    cout<<"Enter data for left of "<<n<<endl;
    root->l_child=insert(root->l_child);
    cout<<"Enter data for right of "<<n<<endl;
    root->r_child=insert(root->r_child);
    return root;
}
bool node::path(node* root,int n,vector<int> &v)
{
   if(!root)return false;
   v.push_back(root->data);
   if(root->data==n)return true;
   if(path(root->l_child,n,v) || path(root->r_child,n,v))return true;
   v.pop_back();
   return false;
}
int node::lca(node*root,int n1,int n2)
{
    vector<int> v1,v2;
    if(!(path(root,n1,v1) && path(root,n2,v2))) return -1;
    int i;
    for(i=0;i<v1.size() && i<v2.size();i++)
      {
          if(v1[i]!=v2[i])break;
      }
      cout<<endl<<v1.size()+v2.size()-(2*i)<<endl;
      return v1[i-1];
}
int main()
{
    node T(0),* root=NULL;
    // root=T.insert(root);
    root=new node(67);
    root->l_child=new node(23);
    root->l_child->l_child=new node(13);
    root->l_child->r_child=new node(45);
    root->r_child=new node(91);
    root->r_child->l_child=new node(78);
    root->r_child->r_child=new node(100);
    cout<<T.lca(root,13,91)<<"\n";
    T.inOrder(root);
    return 0;
}









