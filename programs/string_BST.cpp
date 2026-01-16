#include<iostream>
#include<cstring>
using namespace std;
class node{
    public:
    string data;
    node* l_child;
    node* r_child;
    node(string data):data(data),l_child(nullptr),r_child(nullptr){};
    node* insert(node*,string);
    void preOrder(node*);
    bool gtr(string,string);
};
bool node::gtr(string s1,string s2)
{
    return s1<s2;
}
node* node::insert(node* root,string data)
{
    if(!root)return new node(data);
    if(gtr(data,root->data))
    root->l_child=insert(root->l_child,data);
    else
    root->r_child=insert(root->r_child,data);
    return root;
}
void node::preOrder(node* root)
{
    if(!root)return;
    cout<<root->data<<" ";
    preOrder(root->l_child);
    preOrder(root->r_child);
}
int main()
{
    cout<<"\nPRANAVMANI TRIPATHI\nBTECH/60077/19\n\n";
    node T(""),*root=nullptr;
    int n;
    cout<<"Enter no of elements:";
    cin>>n;
     for(int i=0;i<n;i++)
    {
        string in;
        cin>>in;
        root=T.insert(root,in);
    }
    cout<<"\nPreOrder:\n";
    T.preOrder(root);
}