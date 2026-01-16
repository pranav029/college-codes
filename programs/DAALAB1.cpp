#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* l_child;
    node* r_child;
    node(int data):data(data),l_child(nullptr),r_child(nullptr){};
    node* insert(node*,int);
    void postOrder(node*);
    void inOrder(node*);
};
node* node::insert(node* root,int data)
{
    if(!root)return new node(data);
    if(data<root->data)
    root->l_child=insert(root->l_child,data);
    else
    root->r_child=insert(root->r_child,data);
    return root;
}
void node::postOrder(node* root)
{
    if(!root)return;
    postOrder(root->l_child);
    postOrder(root->r_child);
    cout<<root->data<<" ";
}
void node:: inOrder(node* root)
{
    if(!root)return;
    inOrder(root->l_child);
    cout<<root->data<<" ";
    inOrder(root->r_child);
}
int main()
{
    int n;
    node T(0),*root=nullptr;
    cout<<"Enter the no of elements:";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int in;
        cin>>in;
        root=T.insert(root,in);
    }
    cout<<"Post-Order:\n";
    T.postOrder(root);
    cout<<"\nIn-Order:\n";
    T.inOrder(root);
    return 0;
}