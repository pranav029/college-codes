//important program do revise time to time

#include<iostream>
#include<vector>
#include<utility>
#include<algorithm>
using namespace std;
class node{
    public:
    int data;
    node* l_child;
    node* r_child;
    node(int data):data(data),l_child(nullptr),r_child(nullptr){};
    void preOrder(node*);
    node* lca(node*,int,int);
    int path(node*,int);
    void vertical_order(node* root,vector<pair<int,int>> &v,int line);
};

//here i am pushing elements of tree in vector in order of 
//distance from root node in left and right direction
void node::vertical_order(node* root,vector<pair<int,int>> &v,int line)
{
    if(!root)return;
    pair<int,int> p;
    p.first=root->data;
    p.second=line;
    v.push_back(p);
    vertical_order(root->l_child,v,line-1);
    vertical_order(root->r_child,v,line+1);
}
void node::preOrder(node* root)
{
    if(!root)return;
    cout<<root->data<<" ";
    preOrder(root->l_child);
    preOrder(root->r_child);
}

//to find distance from one to another provided with a desired node and a key
int node::path(node* root,int key)
{
    if(!root)return -1;
    if(root->data==key)return 0;
     int l=path(root->l_child,key);
     int r=path(root->r_child,key);
     int sofar;
      if(l!=-1)sofar=1+l;
      if(r!=-1) sofar=1+r;
      return sofar;
}
node* node::lca(node* root,int n1,int n2)
{
    if(!root)return nullptr;
    if(root->data==n1 || root->data==n2)return root;
    node* l=lca(root->l_child,n1,n2);
    node* r=lca(root->r_child,n1,n2);
    if(l && r)return root;
    if(l)return l;
    else return r;
}
bool cmp(pair<int,int> a,pair<int,int> b)
{
    return a.second<b.second;
}
int main()
{
    vector<pair<int,int>> v;
    node *root=nullptr,T(0);
    root=new node(67);
    root->l_child=new node(23);
    root->l_child->l_child=new node(13);
    root->l_child->r_child=new node(45);
    root->r_child=new node(91);
    root->r_child->l_child=new node(78);
    root->r_child->r_child=new node(100);
    root->l_child->l_child->r_child=new node(145);
    node* temp=T.lca(root,13,78);
    cout<<temp->data<<endl;

    //after finding lca i am finding distance with help of path function
    cout<<T.path(temp,145)+T.path(temp,100)<<endl;

    //after getting vector i sort in inc order to get level order traversal
    T.vertical_order(root,v,0);
    sort(v.begin(),v.end(),cmp);

    T.preOrder(root);
    cout<<endl;

    for(int i=0;i<v.size();i++)
    {
        cout<<v[i].first<<" ";
        if(v[i].second!=v[i+1].second)
        cout<<endl;
    }
}